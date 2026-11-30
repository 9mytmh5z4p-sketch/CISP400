// final_class.cpp -- does not compile: SHA3 is a final class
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

class SHA3 final : public Hash {
public:
    SHA3(const string& s) : Hash(s) { }
    void Display() override {
        cout << "SHA-3 Hash of '" << plainText << "'" << endl;
    }
};

class SHA512 : public SHA3 {           // error: SHA3 is final
public:
    SHA512(const string& s) : SHA3(s) { }
};

int main() {
    SHA512 sha("Too far");
    sha.Display();
    return 0;
}
