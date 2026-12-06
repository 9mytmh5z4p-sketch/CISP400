// list_no_type.cpp -- a class template must be told T (does not compile)
#include <iostream>
using namespace std;

const int CAPACITY = 10;

template <typename T>
class List {
private:
    T items[CAPACITY];
    int count;

public:
    List() : count(0) { }
    void add(const T& value) { items[count] = value; count++; }
};

int main() {
    List fitness;                   // which T?
    fitness.add(12);
    return 0;
}
