// hash_error.cpp -- a Hash problem is its own type
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class HashError : public runtime_error {
public:
    HashError(const string& msg) : runtime_error(msg) { }
};

void makeHash(const string& text) {
    if (text.empty()) {
        throw HashError("no text to hash");
    }
    cout << "Hashed: " << text << endl;
}

int main() {
    try {
        makeHash("Hello World");
        makeHash("");
    }
    catch (const HashError& e) {
        cout << "Hash problem: " << e.what() << endl;
    }
    catch (const runtime_error& e) {
        cout << "Some other problem: " << e.what() << endl;
    }
    return 0;
}
