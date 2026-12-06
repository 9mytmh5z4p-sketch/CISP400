// mixed_types_fixed.cpp -- two ways to settle T
#include <iostream>
using namespace std;

template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << maxOf<double>(3, 4.5) << endl;   // say T yourself
    cout << maxOf(3.0, 4.5) << endl;         // or make both doubles
    return 0;
}
