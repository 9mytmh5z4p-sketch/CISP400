// comparable_attempt.cpp -- can OOP write max once? (does not compile)
#include <iostream>
using namespace std;

class Comparable {
public:
    virtual bool lessThan(const Comparable& other) const = 0;
    virtual ~Comparable() = default;
};

const Comparable& maxOf(const Comparable& a, const Comparable& b) {
    return a.lessThan(b) ? b : a;
}

int main() {
    cout << maxOf(3, 7) << endl;          // int is not a Comparable
    return 0;
}
