// q2_strings.cpp -- Part 2, question 2 (compiles and runs)
#include <iostream>
#include <string>
#include "stack.h"
using namespace std;


int main() {
    Stack<string> moves;
    moves.push("North");
    cout << moves.pop() << endl;
    return 0;
}
