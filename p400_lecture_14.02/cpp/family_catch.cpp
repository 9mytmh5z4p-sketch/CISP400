// family_catch.cpp -- one catch for the whole exception family
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

void fail(int which) {
    if (which == 0) {
        int n = stoi("abc");                     // invalid_argument
        cout << n << endl;
    }
    if (which == 1) {
        string word = "Hash";
        cout << word.at(10) << endl;             // out_of_range
    }
    if (which == 2) {
        throw runtime_error("nothing to hash");  // runtime_error
    }
}

int main() {
    for (int i = 0; i < 3; i++) {
        try {
            fail(i);
        }
        catch (const exception& e) {             // the base class
            cout << "Caught: " << e.what() << endl;
        }
    }
    return 0;
}
