// double_free.cpp -- the default copy shares pointers
#include "hash_list_nodelete.h"

int main() {
    HashList a(2);
    a.add(new Toy("Hello World"));
    {
        HashList b = a;                   // copies the pointers
    }                                     // b deletes the Toy
    cout << "back in main" << endl;
    return 0;                             // a deletes it again
}
