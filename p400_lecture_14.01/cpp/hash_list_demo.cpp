// hash_list_demo.cpp -- HashList in action
#include "hash_list.h"

int main() {
    HashList list(2);
    list.add(new Toy("Hello World"));
    list.add(new SHA256("Semper Fi"));
    list.add(new SHA3("Done!"));          // full: the list grows
    list.add(new Toy("Welcome"));

    list.displayAll();
    return 0;                             // the list's destructor cleans up
}
