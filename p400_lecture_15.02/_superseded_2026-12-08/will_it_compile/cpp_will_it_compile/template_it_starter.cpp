// template_it_starter.cpp -- three copies of one idea; make it one template
#include <iostream>
#include <string>
using namespace std;

void printInts(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void printDoubles(const double arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void printStrings(const string arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int ages[3] = {3, 7, 12};
    double weights[3] = {4.5, 22.0, 61.3};
    string pets[3] = {"Rex", "Ava", "Bo"};

    printInts(ages, 3);
    printDoubles(weights, 3);
    printStrings(pets, 3);
    return 0;
}
