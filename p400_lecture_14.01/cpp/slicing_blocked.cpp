// slicing_blocked.cpp -- does not compile: no array of an abstract class
#include "abstract_hash.h"

int main() {
    Hash myToys[3]{Toy("Hello World"), SHA256("Semper Fi"), SHA3("Done!")};

    for (auto h : myToys) h.Display();
    return 0;
}
