// q3_stack_of_stacks.cpp -- Part 2, question 3 (compiles and runs)
#include <iostream>
#include "stack.h"
using namespace std;

int main() {
    Stack<int> today;
    today.push(80);
    today.push(65);

    Stack<Stack<int>> history;      // a stack of stacks
    history.push(today);
    cout << "Days: " << history.size() << endl;
    Stack<int> back = history.pop();
    cout << "Readings that day: " << back.size() << endl;
    return 0;
}
