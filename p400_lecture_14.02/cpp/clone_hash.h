// clone_hash.h -- the abstract Security Hierarchy, with clone()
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
    virtual Hash* clone() const = 0;          // every child copies itself
};

class Toy : public Hash {
public:
    Toy(const string& s) : Hash(s) { }
    ~Toy() { cout << "~Toy: " << plainText << endl; }
    void Display() override { cout << "Toy Hash of '" << plainText << "'" << endl; }
    Hash* clone() const override { return new Toy(*this); }
};

class SHA256 : public Hash {
public:
    SHA256(const string& s) : Hash(s) { }
    ~SHA256() { cout << "~SHA256: " << plainText << endl; }
    void Display() override {
        cout << "SHA-256 Hash of '" << plainText << "'" << endl;
    }
    Hash* clone() const override { return new SHA256(*this); }
};
