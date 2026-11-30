// catch_by_value.cpp -- the same program, catching by value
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
        catch (exception e) {                    // by value
            cout << "Caught: " << e.what() << endl;
        }
    }
    return 0;
}
