// list_hash.h -- the abstract Security Hierarchy, with destructors that report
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
    ~Toy() { cout << "~Toy" << endl; }
    void Display() override {
        unsigned int hash = 0;
        for (char c : plainText)
            hash = hash * 31 + c;
        cout << "Toy Hash of '" << plainText << "': " << hash << endl;
    }
};

class SHA256 : public Hash {
public:
    SHA256(const string& s) : Hash(s) { }
    ~SHA256() { cout << "~SHA256" << endl; }
    void Display() override {
        cout << "SHA-256 Hash of '" << plainText << "': ***SHA-256***" << endl;
    }
};

class SHA3 : public SHA256 {
public:
    SHA3(const string& s) : SHA256(s) { }
    ~SHA3() { cout << "~SHA3" << endl; }
    void Display() override {
        cout << "SHA-3 Hash of '" << plainText << "': ***SHA-3***" << endl;
    }
};
