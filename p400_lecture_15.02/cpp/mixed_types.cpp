// mixed_types.cpp -- T can't be int and double at once (does not compile)
#include <iostream>
using namespace std;

template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << maxOf(3, 4.5) << endl;      // int and double
    return 0;
}
