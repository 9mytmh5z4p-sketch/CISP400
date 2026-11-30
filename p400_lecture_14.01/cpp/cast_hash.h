// cast_hash.h -- Toy can report its numeric value; the other hashes can't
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

class Toy : public Hash {
public:
    Toy(const string& s) : Hash(s) { }
    unsigned int value() const {             // only Toy has this
        unsigned int hash = 0;
        for (char c : plainText)
            hash = hash * 31 + c;
        return hash;
    }
    void Display() override {
        cout << "Toy Hash of '" << plainText << "': " << value() << endl;
    }
};

class SHA256 : public Hash {
public:
    SHA256(const string& s) : Hash(s) { }
    void Display() override {
        cout << "SHA-256 Hash of '" << plainText << "': ***SHA-256***" << endl;
    }
};
