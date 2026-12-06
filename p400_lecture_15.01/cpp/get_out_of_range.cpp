// get_out_of_range.cpp -- get(99) on a 3-item list: undefined behavior
#include <iostream>
#include "list_v2.h"
using namespace std;

int main() {
    List<double> generations;
    generations.add(21.5);
    generations.add(27.3);
    generations.add(34.8);

    cout << "Generation 1: " << generations.get(1) << endl;
    cout << "Generation 99: " << generations.get(99) << endl;   // no such item
    cout << "Still running" << endl;
    return 0;
}
