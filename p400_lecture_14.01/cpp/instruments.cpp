// instruments.cpp -- a polymorphic array of instruments
#include <iostream>
#include <string>
using namespace std;

// Abstract base class: every instrument can play,
// but there is no plain "instrument" sound
class Instrument {
protected:
    string name;
public:
    Instrument(const string& n) : name(n) { }
    virtual ~Instrument() = default;          // virtual destructor
    virtual void play() const = 0;            // pure virtual: each child writes one
    string getName() const { return name; }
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
    void play() const override {
        cout << name << " strums all " << strings << " strings: twang" << endl;
    }
};

class Violin : public StringInstrument {
public:
    Violin() : StringInstrument("Violin", 4) { }
    void play() const override {
        cout << name << " bows " << strings << " strings: screech" << endl;
    }
};

class Drum : public Instrument {
public:
    Drum() : Instrument("Drum") { }
    void play() const override {
        cout << name << " beats: boom boom" << endl;
    }
};

class Trumpet : public Instrument {
public:
    Trumpet() : Instrument("Trumpet") { }
    void play() const override {
        cout << name << " blares: toot toot" << endl;
    }
};

int main() {
    const int BAND_SIZE = 4;
    Instrument* band[BAND_SIZE];             // an array of BASE pointers

    band[0] = new Guitar();
    band[1] = new Violin();
    band[2] = new Drum();
    band[3] = new Trumpet();

    cout << "The band plays:" << endl;
    for (int i = 0; i < BAND_SIZE; i++) {
        band[i]->play();                     // each object's own play() runs
    }

    for (int i = 0; i < BAND_SIZE; i++) {
        delete band[i];                      // virtual destructor: safe
    }
    return 0;
}
