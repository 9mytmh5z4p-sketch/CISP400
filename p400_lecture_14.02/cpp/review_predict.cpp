// review_predict.cpp -- exception review: four rules in one program
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class Hash {
protected:
    string plainText;
public:
    Hash(const string& str) {
        if (str.empty()) {
            throw runtime_error("nothing to hash");    // throw: refuse
        }
        plainText = str;
    }
    virtual ~Hash() = default;
    virtual void Display() = 0;
};

class Toy : public Hash {
public:
    Toy(const string& s) : Hash(s) { cout << "Toy built: " << plainText << endl; }
    ~Toy() { cout << "~Toy: " << plainText << endl; }
    void Display() override { cout << "Toy Hash of '" << plainText << "'" << endl; }
};

int main() {
    try {                                              // try: watch this block
        Toy a("Hello");
        Toy b("");                                     // throws
        cout << "Both built" << endl;
    }
    catch (const runtime_error& e) {                   // catch: handle it
        cout << "Caught: " << e.what() << endl;
    }
    return 0;
}
