// forgot_override.cpp -- does not compile: SHA256 never writes Display()
#include <iostream>
#include <string>
using namespace std;

class Hash {
protected:
    string plainText;
public:
    Hash(const string& str) { plainText = str; }
    virtual void Display() = 0;
};

class SHA256 : public Hash {
public:
    SHA256(const string& s) : Hash(s) { }
    // forgot Display()
};

int main() {
    SHA256 sha("More text");           // error
    sha.Display();
    return 0;
}
