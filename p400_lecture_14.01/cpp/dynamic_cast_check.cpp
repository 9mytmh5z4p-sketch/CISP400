// dynamic_cast_check.cpp -- report the value of the Toys only
#include "cast_hash.h"

int main() {
    Hash* myToys[3];
    myToys[0] = new Toy("Hello World");
    myToys[1] = new SHA256("Semper Fi");
    myToys[2] = new Toy("Welcome");

    for (auto h : myToys) {
        Toy* t = dynamic_cast<Toy*>(h);    // nullptr if h is not a Toy
        if (t != nullptr) {
            cout << "Toy value: " << t->value() << endl;
        } else {
            cout << "Not a Toy" << endl;
        }
    }

    for (auto h : myToys) delete h;
    return 0;
}
