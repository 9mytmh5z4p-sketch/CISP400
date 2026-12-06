// stl_preview.cpp -- templates you have already used, and one you'll meet Thursday
#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main() {
    vector<int> scores = {88, 72, 95};              // vector<T> with T = int
    vector<string> pets = {"Rex", "Ava", "Bo"};     // vector<T> with T = string

    sort(scores.begin(), scores.end());             // one sort, any type with <
    sort(pets.begin(), pets.end());

    for (int s : scores) {
        cout << s << " ";
    }
    cout << endl;
    for (const string& p : pets) {
        cout << p << " ";
    }
    cout << endl;

    cout << max(2.5, 2.9) << endl;                  // the library's maxOf
    return 0;
}
