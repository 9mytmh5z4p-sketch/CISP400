// nickname.cpp -- give a filled-in class template a shorter name
#include <iostream>
#include <string>
#include "list.h"
using namespace std;

using FitnessList = List<double>;       // FitnessList means List<double>
using MoveList = List<string>;          // MoveList means List<string>

int main() {
    FitnessList generations;            // same as List<double> generations;
    generations.add(21.5);
    generations.add(27.3);

    MoveList moves;                     // same as List<string> moves;
    moves.add("North");
    moves.add("East");

    cout << "Overall: " << generations.average() << endl;
    cout << "First move: " << moves.get(0) << endl;
    return 0;
}
