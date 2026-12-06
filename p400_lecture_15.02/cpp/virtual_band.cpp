// virtual_band.cpp -- runtime polymorphism: a base class and virtual
#include <iostream>
using namespace std;

class Instrument {
public:
    virtual void play() const = 0;
    virtual ~Instrument() = default;
};

class Guitar : public Instrument {
public:
    void play() const override { cout << "Guitar: twang" << endl; }
};

class Drum : public Instrument {
public:
    void play() const override { cout << "Drum: boom boom" << endl; }
};

void perform(const Instrument& i) {     // one function, any Instrument
    i.play();                           // decided at run time
}

int main() {
    Guitar g;
    Drum d;
    Instrument* band[2] = {&g, &d};     // one array, mixed types

    for (int i = 0; i < 2; i++) {
        perform(*band[i]);
    }
    return 0;
}
