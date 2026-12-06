// q3_toy.cpp -- Part 2, question 3 (does not compile)
#include <iostream>
#include <string>
#include "stack.h"
using namespace std;

class Toy {
private:
    string name;
public:
    Toy(const string& n) : name(n) { }
};

int main() {
    Stack<Toy> box;
    return 0;
}
