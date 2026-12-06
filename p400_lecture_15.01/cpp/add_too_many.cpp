// add_too_many.cpp -- an 11th item in a 10-item list: undefined behavior
#include <iostream>
#include "list_v2.h"
using namespace std;

int main() {
    List<int> fitness;
    for (int i = 0; i < 11; i++) {          // CAPACITY is 10
        fitness.add(i * 10);
    }
    cout << "Added " << fitness.size() << " scores" << endl;
    return 0;
}
