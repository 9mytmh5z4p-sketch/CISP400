// copy_list.cpp -- copying a List: the copy gets its own array
#include <iostream>
#include "list.h"
using namespace std;

int main() {
    List<int> original;
    original.add(12);
    original.add(40);

    List<int> backup = original;            // the compiler's copy constructor
    backup.add(99);

    cout << "original: " << original.size() << " items" << endl;
    cout << "backup:   " << backup.size() << " items" << endl;
    return 0;
}                                           // no double free
