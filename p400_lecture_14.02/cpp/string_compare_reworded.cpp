// string_compare_reworded.cpp -- someone improves the message
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

void makeHash(const string& text) {
    if (text.empty()) {
        throw runtime_error("no text to hash");    // reworded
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
