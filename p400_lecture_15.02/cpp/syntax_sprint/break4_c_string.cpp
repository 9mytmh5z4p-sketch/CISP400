// break4_c_string.cpp -- Round 3: a C-string instead of a string (does not compile)
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T twice(T x) {
    return x + x;
}

int main() {
    cout << twice("ho") << endl;            // T = const char*
    return 0;
}
