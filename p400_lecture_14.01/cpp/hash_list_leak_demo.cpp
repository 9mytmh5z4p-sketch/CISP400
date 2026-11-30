// hash_list_leak_demo.cpp -- the same main with the first-try destructor
#include "hash_list_leak.h"

int main() {
    HashList list(2);
    list.add(new Toy("Hello World"));
    list.add(new SHA256("Semper Fi"));
    list.add(new SHA3("Done!"));          // full: the list grows
    list.add(new Toy("Welcome"));

    list.displayAll();
    return 0;                             // the list's destructor cleans up
}
