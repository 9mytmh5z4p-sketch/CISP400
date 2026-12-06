// template_band.cpp -- compile-time polymorphism: no base class at all
#include <iostream>
using namespace std;

class Guitar {                          // inherits from nothing
public:
    void play() const { cout << "Guitar: twang" << endl; }
};

class Drum {                            // inherits from nothing
public:
    void play() const { cout << "Drum: boom boom" << endl; }
};

class Duck {                            // not even an instrument
public:
    void play() const { cout << "Duck: quack" << endl; }
};

template <typename T>
void perform(const T& x) {              // one function, any type with play()
    x.play();                           // decided at compile time
}

int main() {
    Guitar g;
    Drum d;
    Duck donald;

    perform(g);
    perform(d);
    perform(donald);
    return 0;
}
