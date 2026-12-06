// predict_compiles.cpp -- the calls from Will It Compile? that do compile
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << "1: " << maxOf(10, 20) << endl;
    cout << "2: " << maxOf('a', 'z') << endl;
    cout << "4: " << maxOf<double>(3, 4.5) << endl;
    cout << "5: " << maxOf(string("zebra"), string("apple")) << endl;
    cout << "6: " << maxOf("zebra", "apple") << endl;   // C-strings
    return 0;
}
