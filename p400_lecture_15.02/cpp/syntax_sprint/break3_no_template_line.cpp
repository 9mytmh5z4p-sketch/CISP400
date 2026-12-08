// break3_no_template_line.cpp -- Round 2: no template line (does not compile)
#include <iostream>
#include <string>
using namespace std;

T twice(T x) {
    return x + x;
}

int main() {
    cout << twice(4) << endl;
    return 0;
}
