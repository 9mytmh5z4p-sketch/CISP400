// dtor_problem.cpp -- deleting a Toy through a Hash* without a virtual destructor
#include <iostream>
#include <string>
using namespace std;

class Hash {
protected:
    string plainText;
public:
    Hash(const string& str) { plainText = str; }
    ~Hash() { cout << "~Hash" << endl; }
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
