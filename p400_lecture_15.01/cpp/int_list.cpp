// int_list.cpp -- a working list of ints, built on a plain array
#include <iostream>
using namespace std;

const int CAPACITY = 10;

class IntList {
private:
    int items[CAPACITY];    // the storage
    int count;              // how many are in use

public:
    IntList() : count(0) { }

    void add(int value) {
        items[count] = value;
        count++;
    }

    int get(int i) const { return items[i]; }
    int size() const { return count; }

    double average() const {
        double total = 0;
        for (int i = 0; i < count; i++) {
            total += items[i];
        }
        return total / count;
    }
};

int main() {
    IntList fitness;        // one score for each robot
    fitness.add(12);
    fitness.add(40);
    fitness.add(31);

    for (int i = 0; i < fitness.size(); i++) {
        cout << "Robot " << i << ": "
             << fitness.get(i) << endl;
    }
    cout << "Average: " << fitness.average() << endl;
    return 0;
}
