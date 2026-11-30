// hash_family.cpp -- your own exception family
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

class TooLongError : public HashError {
public:
    TooLongError(int length)
        : HashError("text too long: " + to_string(length) + " characters") { }
};

void makeHash(const string& text) {
    if (text.empty()) {
        throw EmptyTextError();
    }
    if (text.size() > 20) {
        throw TooLongError(text.size());
    }
    cout << "Hashed: " << text << endl;
}

int main() {
    string tests[3] = {"Semper Fi", "",
                       "The happiness of your life depends upon your thoughts."};

    for (string t : tests) {
        try {
            makeHash(t);
        }
        catch (const HashError& e) {             // catches both children
            cout << "Hash problem: " << e.what() << endl;
        }
    }
    return 0;
}
