// call3_mixed.cpp -- call 3 from Will It Compile? (does not compile)
#include <iostream>
using namespace std;

template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

int main() {
    cout << "3: " << maxOf(3, 4.5) << endl;
    return 0;
}
