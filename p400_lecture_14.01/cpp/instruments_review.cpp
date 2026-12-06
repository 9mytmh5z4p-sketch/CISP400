// instruments_review.cpp -- start-of-class review of 13.02
// Build an inheritance hierarchy of instruments, then a polymorphic array.
// Uses only 13.02 material: virtual functions, base pointers, no new or delete.
#include <iostream>
#include <string>
using namespace std;

// Base class: a real class with its own play()
class Instrument {
protected:
    string name;
public:
    Instrument(const string& n) : name(n) { }
    virtual void play() const {               // virtual: polymorphism on
        cout << name << " makes a sound" << endl;
    }
};

// A middle level: string instruments share a string count
class StringInstrument : public Instrument {
protected:
    int strings;
public:
    StringInstrument(const string& n, int s) : Instrument(n), strings(s) { }
};

class Guitar : public StringInstrument {
public:
    Guitar() : StringInstrument("Guitar", 6) { }
    void play() const {                        // overrides Instrument::play()
        cout << name << " strums all " << strings << " strings: twang" << endl;
    }
};

class Violin : public StringInstrument {
public:
    Violin() : StringInstrument("Violin", 4) { }
    void play() const {
        cout << name << " bows " << strings << " strings: screech" << endl;
    }
};

class Drum : public Instrument {
public:
    Drum() : Instrument("Drum") { }
    void play() const {
        cout << name << " beats: boom boom" << endl;
    }
};

int main() {
    Instrument horn("Kazoo");                  // a plain Instrument
    Guitar guitar;
    Violin violin;
    Drum drum;

    // An array of BASE pointers: nothing is sliced
    Instrument* band[4] = {&horn, &guitar, &violin, &drum};

    cout << "The band plays:" << endl;
    for (int i = 0; i < 4; i++) {
        band[i]->play();                       // each object's own play() runs
    }
    return 0;
}
