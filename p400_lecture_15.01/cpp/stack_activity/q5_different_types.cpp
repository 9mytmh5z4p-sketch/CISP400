// q5_different_types.cpp -- Part 2, question 5 (does not compile)
#include <iostream>
#include <string>
#include "stack.h"
using namespace std;


int main() {
    Stack<int> a;
    a.push(80);
    Stack<double> b = a;
    return 0;
}
