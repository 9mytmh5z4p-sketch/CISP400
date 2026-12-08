// two_type_params.cpp -- T and U let the arguments differ, but which type comes back?
#include <iostream>
using namespace std;

template <typename T, typename U>
T maxOf(T a, U b) {                     // returns a T
    return (a > b) ? a : b;
}

int main() {
    cout << maxOf(3, 4.5) << endl;      // T = int, U = double
    cout << maxOf(4.5, 3) << endl;      // T = double, U = int
    return 0;
}
