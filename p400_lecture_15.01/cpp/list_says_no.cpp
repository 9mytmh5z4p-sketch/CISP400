// list_says_no.cpp -- the list refuses, and main recovers
#include <iostream>
#include "list_safe.h"
using namespace std;

int main() {
    List<double> generations;
    generations.add(21.5);
    generations.add(27.3);
    generations.add(34.8);

    try {
        double g = generations.get(99);             // throws
        cout << "Generation 99: " << g << endl;     // skipped
    }
    catch (const out_of_range& e) {
        cout << "Refused: " << e.what() << endl;
    }

    List<int> fitness;
    try {
        for (int i = 0; i < 11; i++) {
            fitness.add(i * 10);
        }
    }
    catch (const ListFull& e) {
        cout << "Refused: " << e.what() << endl;
    }
    cout << "Kept " << fitness.size() << " scores" << endl;

    List<double> empty;
    try {
        double avg = average(empty);                // throws
        cout << "Average: " << avg << endl;         // skipped
    }
    catch (const runtime_error& e) {
        cout << "Refused: " << e.what() << endl;
    }
    return 0;
}
