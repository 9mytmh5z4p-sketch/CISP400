// lab_solution.cpp -- Coding Lab, Part 1: exceptions from start to finish
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

class AgeError : public runtime_error {
public:
    AgeError(const string& msg) : runtime_error(msg) { }
};

class Pet {
private:
    string name;
public:
    Pet(const string& n) : name(n) { cout << "Pet built: " << name << endl; }
    ~Pet() { throw runtime_error("a Pet refused to leave"); }
};

void checkAge(int age) {
    if (age < 0) {
        throw AgeError("age can't be negative: " + to_string(age));
    }
    if (age > 50) {
        throw out_of_range("no pet lives to " + to_string(age));
    }
    cout << "Age OK: " << age << endl;
}

int main() {
    int ages[3] = {3, -1, 99};

    for (int age : ages) {
        try {
            Pet p("Rex");
            checkAge(age);
        }
        catch (const AgeError& e) {
            cout << "Age problem: " << e.what() << endl;
        }
        catch (const exception& e) {
            cout << "Something else: " << e.what() << endl;
        }
    }
    return 0;
}
