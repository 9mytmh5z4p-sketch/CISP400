// plain_hash.cpp -- last week's Hash: what does a plain Hash display?
#include <iostream>
#include <string>
using namespace std;

class Hash {
protected:
    string plainText;
public:
    Hash(const string& str) { plainText = str; }
    virtual void Display() { cout << "Base text: " << plainText << endl; }
};

int main() {
    Hash h("Welcome");
    h.Display();
    return 0;
}
