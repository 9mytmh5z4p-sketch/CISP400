// template_band_array.cpp -- no base class, so no mixed array (does not compile)
#include <iostream>
using namespace std;

class Guitar {
public:
    void play() const { cout << "Guitar: twang" << endl; }
};

class Drum {
public:
    void play() const { cout << "Drum: boom boom" << endl; }
};

int main() {
    Guitar g;
    Drum d;
    Guitar* band[2] = {&g, &d};         // what type points at both?
    band[0]->play();
    return 0;
}
