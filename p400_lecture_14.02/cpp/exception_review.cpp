// exception_review.cpp -- review of 11.01 Exception Basics
// throw, try, catch, what(), skipped statements, stack unwinding,
// and what is cleaned up when a constructor throws
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class Sign {
private:
    string text;

public:
    Sign(const string& t) : text(t) {
        cout << "  Sign \"" << text << "\" built" << endl;
    }
    ~Sign() { cout << "  Sign \"" << text << "\" destroyed" << endl; }
};

class Kennel {
private:
    Sign sign;          // composition: built first, destroyed last
    int runs;

public:
    Kennel(const string& name, int capacity) : sign(name) {
        if (capacity <= 0) {
            // A constructor cannot return an error code, so it throws
            throw runtime_error("capacity must be positive");
        }
        runs = capacity;
        cout << "  Kennel built with " << runs << " runs" << endl;
    }
    ~Kennel() { cout << "  Kennel destroyed" << endl; }
};

void openForBusiness(int capacity);

int main() {
    // 1. No throw: every statement runs, destructors run at the }
    cout << "Test 1: a good kennel" << endl;
    try {
        Kennel happy("Happy Tails", 12);
        cout << "  Open for business" << endl;
    } catch (const runtime_error& e) {
        cout << "  Error: " << e.what() << endl;
    }

    // 2. The constructor throws: the rest of the try block is skipped
    cout << "\nTest 2: a kennel with no runs" << endl;
    try {
        Kennel empty("Empty Nest", 0);
        cout << "  Open for business" << endl;     // skipped
    } catch (const runtime_error& e) {
        cout << "  Error: " << e.what() << endl;
    }

    // 3. The throw happens two calls deep: the stack unwinds to main
    cout << "\nTest 3: throw from inside a function" << endl;
    try {
        openForBusiness(-3);
        cout << "  Back in main" << endl;           // skipped
    } catch (const runtime_error& e) {
        cout << "  Error: " << e.what() << endl;
    }

    cout << "\nProgram continues" << endl;
    return 0;
}

void openForBusiness(int capacity) {
    Sign banner("Grand Opening");   // local object, destroyed on unwinding
    Kennel k("Paws Inn", capacity);
    cout << "  Ribbon cut" << endl;                // skipped
}
