// stack_solution.cpp -- Stack<T>, used to undo a robot's moves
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

template <typename T>
class Stack {
private:
    T items[CAPACITY];      // was: int
    int count;              // stays int

public:
    Stack() : count(0) { }

    void push(const T& value) {     // was: int value
        if (count == CAPACITY) {
            throw StackFull();
        }
        items[count] = value;
        count++;
    }

    T pop() {                       // was: int pop()
        if (count == 0) {
            throw StackEmpty();
        }
        count--;
        return items[count];
    }

    int size() const { return count; }
};

int main() {
    Stack<string> moves;            // a robot's moves, newest on top
    moves.push("North");
    moves.push("East");
    moves.push("East");

    try {
        while (true) {
            string last = moves.pop();          // last in, first out
            cout << "Undo " << last << endl;
        }
    }
    catch (const StackEmpty& e) {
        cout << "Done: " << e.what() << endl;
    }
    return 0;
}
