// abstract_hash.h -- the Security Hierarchy with an abstract base class
#include <iostream>
#include <string>
using namespace std;

class Hash {
protected:
    string plainText;
public:
    Hash(const string& str) { plainText = str; }
    virtual void Display() = 0;        // pure virtual: every child must write one
};

class Toy : public Hash {
public:
    Toy(const string& s) : Hash(s) { }
    void Display() {
        unsigned int hash = 0;
        for (char c : plainText)
            hash = hash * 31 + c;      // Simple multiplicative hash algorithm
        cout << "Toy Hash of '" << plainText << "': " << hash << endl;
    }
};

class SHA256 : public Hash {
public:
    SHA256(const string& s) : Hash(s) { }
    void Display() {
        cout << "SHA-256 Hash of '" << plainText << "': ***SHA-256***" << endl;
    }
};

class SHA3 : public SHA256 {
public:
    SHA3(const string& s) : SHA256(s) { }
    void Display() {
        cout << "SHA-3 Hash of '" << plainText << "': ***SHA-3***" << endl;
    }
};
