// sprint_solution.cpp -- Syntax Sprint, Round 1
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T twice(T x) {
    return x + x;
}

int main() {
    cout << twice(4) << endl;               // T = int
    cout << twice(2.5) << endl;             // T = double
    cout << twice(string("ho")) << endl;    // T = string
    return 0;
}
