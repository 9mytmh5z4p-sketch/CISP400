// template_error.cpp -- T must support >, and Toy doesn't (does not compile)
#include <iostream>
#include <string>
using namespace std;

template <typename T>
T maxOf(T a, T b) {
    return (a > b) ? a : b;
}

class Toy {
private:
    string name;

public:
    Toy(const string& n) : name(n) { }
};

int main() {
    Toy a("Slinky");
    Toy b("Yo-yo");
    Toy bigger = maxOf(a, b);           // what does > mean for a Toy?
    return 0;
}
