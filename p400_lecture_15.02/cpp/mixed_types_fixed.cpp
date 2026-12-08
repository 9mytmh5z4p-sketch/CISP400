// mixed_types_fixed.cpp -- name T yourself, and you choose the conversion
#include <iostream>
using namespace std;

template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << maxOf<double>(3, 4.5) << endl;   // T = double: 3 becomes 3.0
    cout << maxOf(3.0, 4.5) << endl;         // both doubles: nothing to convert
    cout << maxOf<int>(3, 4.5) << endl;      // T = int: 4.5 is chopped to 4
    return 0;
}
