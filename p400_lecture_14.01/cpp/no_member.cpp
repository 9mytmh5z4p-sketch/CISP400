// no_member.cpp -- does not compile: Hash has no value()
#include "cast_hash.h"

int main() {
    Hash* h = new Toy("Hello World");
    cout << h->value() << endl;            // error
    delete h;
    return 0;
}
