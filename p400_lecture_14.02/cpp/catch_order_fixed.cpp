// catch_order_fixed.cpp -- most specific first
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class HashError : public runtime_error {
public:
    HashError(const string& msg) : runtime_error(msg) { }
};

class EmptyTextError : public HashError {
public:
    EmptyTextError() : HashError("no text to hash") { }
};

void makeHash(const string& text) {
    if (text.empty()) {
        throw EmptyTextError();
    }
    cout << "Hashed: " << text << endl;
}

int main() {
    try {
        makeHash("");
    }
    catch (const EmptyTextError& e) {           // most specific
        cout << "Please type some text first." << endl;
    }
    catch (const HashError& e) {
        cout << "Some hash problem: " << e.what() << endl;
    }
    catch (const exception& e) {                // most general
        cout << "Something went wrong: " << e.what() << endl;
    }
    return 0;
}
