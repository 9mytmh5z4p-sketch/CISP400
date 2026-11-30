// string_compare.cpp -- telling errors apart by their message
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

void makeHash(const string& text) {
    if (text.empty()) {
        throw runtime_error("nothing to hash");
    }
    cout << "Hashed: " << text << endl;
}

int main() {
    try {
        makeHash("");
    }
    catch (const runtime_error& e) {
        if (string(e.what()) == "nothing to hash") {
            cout << "Hash problem: " << e.what() << endl;
        } else {
            cout << "Some other problem: " << e.what() << endl;
        }
    }
    return 0;
}
