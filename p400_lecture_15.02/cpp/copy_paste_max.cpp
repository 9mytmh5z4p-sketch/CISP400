// copy_paste_max.cpp -- one idea, three copies, one copy-paste bug
#include <iostream>
#include <string>
using namespace std;

int maxInt(int a, int b) {
    return (a > b) ? a : b;
}

double maxDouble(int a, int b) {          // copied from maxInt; params not changed
    return (a > b) ? a : b;
}

string maxString(string a, string b) {
    return (a > b) ? a : b;
}

int main() {
    cout << "Bigger: " << maxInt(3, 7) << endl;
    cout << "Bigger: " << maxDouble(2.5, 2.9) << endl;
    cout << "Bigger: " << maxString("apple", "pear") << endl;
    return 0;
}
