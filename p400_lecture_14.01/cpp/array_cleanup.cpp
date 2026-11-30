// array_cleanup.cpp -- the abstract pointer array, cleaned up
#include <iostream>
#include <string>
using namespace std;

class Hash {
protected:
    string plainText;
public:
    Hash(const string& str) { plainText = str; }
    virtual ~Hash() = default;         // virtual destructor
    virtual void Display() = 0;
};

class Toy : public Hash {
public:
    Toy(const string& s) : Hash(s) { }
    ~Toy() { cout << "~Toy" << endl; }
    void Display() { cout << "Toy Hash of '" << plainText << "'" << endl; }
};

class SHA256 : public Hash {
public:
    SHA256(const string& s) : Hash(s) { }
    ~SHA256() { cout << "~SHA256" << endl; }
    void Display() { cout << "SHA-256 Hash of '" << plainText << "'" << endl; }
};

int main() {
    Hash* myToys[2];
    myToys[0] = new Toy("Hello World");
    myToys[1] = new SHA256("Semper Fi");

    for (auto h : myToys) h->Display();
    for (auto h : myToys) delete h;    // each object's own destructor runs

    return 0;
}
