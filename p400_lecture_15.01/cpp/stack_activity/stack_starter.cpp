// stack_starter.cpp -- a working IntStack; turn it into Stack<T>
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

const int CAPACITY = 10;

class StackFull : public runtime_error {
public:
    StackFull() : runtime_error("stack is full") { }
};

class StackEmpty : public runtime_error {
public:
    StackEmpty() : runtime_error("stack is empty") { }
};

class IntStack {
private:
    int items[CAPACITY];
    int count;              // the top is items[count - 1]

public:
    IntStack() : count(0) { }

    void push(int value) {
        if (count == CAPACITY) {
            throw StackFull();
        }
        items[count] = value;
        count++;
    }

    int pop() {             // remove and return the top item
        if (count == 0) {
            throw StackEmpty();
        }
        count--;
        return items[count];
    }

    int size() const { return count; }
};

int main() {
    IntStack energy;
    energy.push(80);
    energy.push(65);
    energy.push(40);
    cout << energy.pop() << endl;           // 40: the last one in
    cout << energy.pop() << endl;           // 65
    return 0;
}
