// hash_error_algorithm.cpp -- an exception that carries more than a message
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class HashError : public runtime_error {
private:
    string algo;
public:
    HashError(const string& msg, const string& algorithmName)
        : runtime_error(msg), algo(algorithmName) { }
    string algorithm() const { return algo; }
};

class Hash {
protected:
    string plainText;
public:
    Hash(const string& str, const string& algorithmName) {
        if (str.empty()) {
            throw HashError("no text to hash", algorithmName);
        }
        plainText = str;
    }
    virtual ~Hash() = default;
};

class Toy : public Hash {
public:
    Toy(const string& s) : Hash(s, "Toy") { }
};

class SHA256 : public Hash {
public:
    SHA256(const string& s) : Hash(s, "SHA-256") { }
};

int main() {
    try {
        SHA256 sha("");
    }
    catch (const HashError& e) {
        cout << e.algorithm() << " failed: " << e.what() << endl;
    }
    return 0;
}
