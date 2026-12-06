// toy_list.cpp -- a Toy with no default constructor (does not compile)
#include <iostream>
#include <string>
#include "list.h"
using namespace std;

class Toy {
private:
    string name;

public:
    Toy(const string& n) : name(n) { }      // the only constructor
};

int main() {
    List<Toy> box;                          // T items[CAPACITY] needs Toy()
    return 0;
}
