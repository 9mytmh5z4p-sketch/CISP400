// string_average.cpp -- List<string> is fine until average() (does not compile)
#include <iostream>
#include <string>
#include "list.h"
using namespace std;

int main() {
    List<string> moves;
    moves.add("North");
    moves.add("East");
    cout << moves.get(0) << endl;           // fine
    cout << moves.average() << endl;        // the average of "North" and "East"?
    return 0;
}
