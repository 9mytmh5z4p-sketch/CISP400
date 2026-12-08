// template_band_sections.cpp -- a template plays any array, one type per array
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
void performAll(const T band[], int size) {     // any array with play()
    for (int i = 0; i < size; i++) {
        band[i].play();
    }
}

int main() {
    Guitar strings[2];                  // an array of Guitars
    Drum kit[1];                        // an array of Drums
    Duck choir[2];                      // an array of Ducks

    performAll(strings, 2);             // T = Guitar
    performAll(kit, 1);                 // T = Drum
    performAll(choir, 2);               // T = Duck
    return 0;
}
