// overflow.cpp -- a fixed array of three pointers, and a fourth Hash
#include "list_hash.h"

int main() {
    Hash* myToys[3];
    int count = 0;

    myToys[count++] = new Toy("Hello World");
    myToys[count++] = new SHA256("Semper Fi");
    myToys[count++] = new SHA3("Done!");
    myToys[count++] = new Toy("Welcome");    // there is no myToys[3]

    for (int i = 0; i < count; i++) myToys[i]->Display();
    return 0;
}
