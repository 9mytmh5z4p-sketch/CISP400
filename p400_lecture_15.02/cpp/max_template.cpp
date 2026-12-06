// max_template.cpp -- one function template replaces three copies
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << "Bigger: " << maxOf(3, 7) << endl;                    // T = int
    cout << "Bigger: " << maxOf(2.5, 2.9) << endl;                // T = double
    cout << "Bigger: " << maxOf(string("apple"), string("pear")) << endl;
    return 0;
}
