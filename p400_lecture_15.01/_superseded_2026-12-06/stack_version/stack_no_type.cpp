// stack_no_type.cpp -- a class template must be told T (does not compile)
#include <iostream>
using namespace std;

const int CAPACITY = 10;

template <typename T>
class Stack {
private:
    T items[CAPACITY];
    int count;

public:
    Stack() : count(0) { }
    void push(T value) { items[count] = value; count++; }
};

int main() {
    Stack energy;                   // which T?
    energy.push(80);
    return 0;
}
