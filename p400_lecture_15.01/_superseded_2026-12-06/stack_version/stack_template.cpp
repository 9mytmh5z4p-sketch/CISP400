// stack_template.cpp -- the same stack as a class template
#include <iostream>
#include <string>
using namespace std;

const int CAPACITY = 10;

template <typename T>
class Stack {
private:
    T items[CAPACITY];      // was: int items[CAPACITY]
    int count;              // stays int: it counts, whatever T is

public:
    Stack() : count(0) { }

    void push(T value) {    // was: int value
        items[count] = value;
        count++;
    }

    T pop() {               // was: int pop()
        count--;
        return items[count];
    }

    int size() const { return count; }
    bool isEmpty() const { return count == 0; }
};

int main() {
    Stack<int> energy;              // T = int
    energy.push(80);
    energy.push(65);
    energy.push(40);

    Stack<string> moves;            // T = string
    moves.push("North");
    moves.push("East");
    moves.push("South");

    while (!energy.isEmpty()) {
        cout << energy.pop() << " ";
    }
    cout << endl;
    while (!moves.isEmpty()) {
        cout << moves.pop() << " ";
    }
    cout << endl;
    return 0;
}
