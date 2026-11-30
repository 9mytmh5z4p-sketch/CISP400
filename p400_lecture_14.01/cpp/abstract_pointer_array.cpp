// abstract_pointer_array.cpp -- pointers to an abstract class still work
#include "abstract_hash.h"

int main() {
    Hash* myToys[3];
    myToys[0] = new Toy("Hello World");
    myToys[1] = new SHA256("Semper Fi");
    myToys[2] = new SHA3("Done!");

    for (auto h : myToys) h->Display();

    return 0;
}
