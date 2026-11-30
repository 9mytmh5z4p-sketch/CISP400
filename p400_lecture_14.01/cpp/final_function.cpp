// final_function.cpp -- does not compile: SHA256's Display() is final
#include <iostream>
#include <string>
using namespace std;

class Hash {
protected:
    string plainText;
public:
    Hash(const string& str) { plainText = str; }
    virtual ~Hash() = default;
    virtual void Display() = 0;
};

class SHA256 : public Hash {
public:
    SHA256(const string& s) : Hash(s) { }
    void Display() override final {
        cout << "SHA-256 Hash of '" << plainText << "'" << endl;
    }
};

class SHA3 : public SHA256 {
public:
    SHA3(const string& s) : SHA256(s) { }
    void Display() override {          // error: Display() is final in SHA256
        cout << "SHA-3 Hash of '" << plainText << "'" << endl;
    }
};

int main() {
    SHA3 sha3("Done!");
    sha3.Display();
    return 0;
}
