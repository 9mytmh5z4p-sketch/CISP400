// template_it_solution.cpp -- one printArray for every type with <<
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

int main() {
    int ages[3] = {3, 7, 12};
    double weights[3] = {4.5, 22.0, 61.3};
    string pets[3] = {"Rex", "Ava", "Bo"};

    printArray(ages, 3);
    printArray(weights, 3);
    printArray(pets, 3);
    return 0;
}
