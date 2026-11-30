// throwing_dtor.cpp -- a destructor that throws
#include <iostream>
#include <stdexcept>
using namespace std;

class Bad {
public:
    ~Bad() {
        throw runtime_error("from a destructor");
    }
};

int main() {
    try {
        Bad b;
        throw runtime_error("first problem");
    }
    catch (const exception& e) {
        cout << "Caught: " << e.what() << endl;
    }
    return 0;
}
