// silent_mistake.cpp -- 13.02 Break It change 3: Guitar lost its const
// Compiles with no warning; Guitar prints the base line.
#include <iostream>
using namespace std;

class Instrument {
public:
    virtual void play() const {
        cout << "An instrument makes a sound" << endl;
    }
};

class Guitar : public Instrument {
public:
    void play() {
        cout << "Guitar strums: twang" << endl;
    }
};

class Drum : public Instrument {
public:
    void play() const {
        cout << "Drum beats: boom boom" << endl;
    }
};

int main() {
    Instrument horn;
    Guitar guitar;
    Drum drum;

    Instrument* band[3] = {&horn, &guitar, &drum};

    for (int i = 0; i < 3; i++) {
        band[i]->play();
    }
    return 0;
}
