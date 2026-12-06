// int_stack.cpp -- a working stack of ints, built on a plain array
#include <iostream>
using namespace std;

const int CAPACITY = 10;

class IntStack {
private:
    int items[CAPACITY];    // the storage
    int count;              // how many are in use; the top is items[count - 1]

public:
    IntStack() : count(0) { }

    void push(int value) {
        items[count] = value;
        count++;
    }

    int pop() {
        count--;
        return items[count];
    }

    int size() const { return count; }
    bool isEmpty() const { return count == 0; }
};

int main() {
    IntStack energy;            // a robot's battery readings
    energy.push(80);
    energy.push(65);
    energy.push(40);

    cout << "Readings: " << energy.size() << endl;
    while (!energy.isEmpty()) {
        cout << energy.pop() << " ";        // last in, first out
    }
    cout << endl;
    return 0;
}
