// generic_average.cpp -- average() as a function template outside List
#include <iostream>
#include <string>
#include "list_v2.h"
using namespace std;

int main() {
    List<double> generations;
    generations.add(21.5);
    generations.add(27.3);
    generations.add(34.8);

    List<string> moves;             // no average() inside to trip over
    moves.add("North");
    moves.add("East");

    cout << "Overall: " << average(generations) << endl;
    cout << "Moves: " << moves.size() << endl;
    return 0;
}
