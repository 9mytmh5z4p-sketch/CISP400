// cleanup_rethrow.cpp -- clean up, then pass the exception on
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class Toy {
private:
    string text;
public:
    Toy(const string& t) : text(t) { }
    ~Toy() { cout << "~Toy: " << text << endl; }
};

void process(const string& text) {
    Toy* t = new Toy(text);
    try {
        if (text.size() > 5) {
            throw runtime_error("text too long");
        }
        cout << "Processed: " << text << endl;
    }
    catch (...) {                   // anything at all
        delete t;                   // clean up
        throw;                      // and pass the same exception on
    }
    delete t;
}

int main() {
    try {
        process("Hi");
        process("Semper Fi");
    }
    catch (const exception& e) {
        cout << "main caught: " << e.what() << endl;
    }
    return 0;
}
