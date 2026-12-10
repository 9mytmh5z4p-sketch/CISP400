// list_template.cpp -- the same list as a class template
#include <iostream>
#include <string>
using namespace std;

const int CAPACITY = 10;

template <typename T>
class List {
private:
    T items[CAPACITY];      // was: int items[CAPACITY]
    int count;              // stays int: it counts

public:
    List() : count(0) { }

    void add(const T& value) {      // was: int value
        items[count] = value;
        count++;
    }

    T get(int i) const { return items[i]; }     // was: int get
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
    List<double> generations;       // average fitness, each generation
    generations.add(21.5);
    generations.add(27.3);
    generations.add(34.8);

    List<string> moves;             // the best robot's moves
    moves.add("North");
    moves.add("East");
    moves.add("East");

    for (int i = 0; i < generations.size(); i++) {
        cout << "Generation " << i << ": "
             << generations.get(i) << endl;
    }
    cout << "Overall: " << generations.average() << endl;

    for (int i = 0; i < moves.size(); i++) {
        cout << moves.get(i) << " ";
    }
    cout << endl;
    return 0;
}
