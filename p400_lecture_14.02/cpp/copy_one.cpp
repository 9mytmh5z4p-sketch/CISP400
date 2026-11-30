// copy_one.cpp -- does not compile: you can't make a Hash
#include "clone_hash.h"

int main() {
    Hash* h = new Toy("Hello World");
    Hash* copy = new Hash(*h);            // error
    delete h;
    delete copy;
    return 0;
}
