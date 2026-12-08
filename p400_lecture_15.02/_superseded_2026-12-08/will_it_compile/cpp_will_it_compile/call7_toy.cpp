// call7_toy.cpp -- call 7 from Will It Compile? (does not compile)
#include <iostream>
#include <string>
using namespace std;

template <typename T>
void printArray(const T arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

class Toy {
private:
    string name;

public:
    Toy(const string& n) : name(n) { }
};

int main() {
    Toy box[2] = {Toy("Slinky"), Toy("Yo-yo")};
    printArray(box, 2);
    return 0;
}
