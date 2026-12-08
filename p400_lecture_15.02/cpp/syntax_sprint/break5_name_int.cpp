// break5_name_int.cpp -- Round 4: name T as int, pass a double (compiles)
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T twice(T x) {
    return x + x;
}

int main() {
    cout << twice<int>(2.7) << endl;        // T = int: 2.7 becomes 2
    return 0;
}
