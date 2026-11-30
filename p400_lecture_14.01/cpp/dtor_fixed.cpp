// dtor_fixed.cpp -- the same program with a virtual destructor
#include <iostream>
#include <string>
using namespace std;

class Hash {
protected:
    string plainText;
public:
    Hash(const string& str) { plainText = str; }
    virtual ~Hash() { cout << "~Hash" << endl; }
    virtual void Display() = 0;
};

class Toy : public Hash {
private:
    int* buffer;                           // Toy owns some memory
public:
    Toy(const string& s) : Hash(s) { buffer = new int[100]; }
    ~Toy() {
        delete[] buffer;
        cout << "~Toy frees its buffer" << endl;
    }
    void Display() { cout << "Toy Hash of '" << plainText << "'" << endl; }
};

int main() {
    Hash* h = new Toy("Semper Fi");
    h->Display();
    delete h;
    return 0;
}
