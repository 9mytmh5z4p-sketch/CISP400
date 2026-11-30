// clone_list.cpp -- copying a HashList with clone()
#include "hash_list_clone.h"

int main() {
    HashList a(2);
    a.add(new Toy("Hello World"));
    a.add(new SHA256("Semper Fi"));
    {
        HashList b = a;                   // each object clones itself
        b.displayAll();
    }                                     // b deletes its copies
    cout << "back in main" << endl;
    a.displayAll();
    return 0;                             // a deletes the originals
}
