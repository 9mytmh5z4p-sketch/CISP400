// q4_empty_pop.cpp -- Part 2, question 4 (compiles, then terminates)
#include <iostream>
#include <string>
#include "stack.h"
using namespace std;


int main() {
    Stack<double> energy;
    cout << energy.pop() << endl;
    return 0;
}
