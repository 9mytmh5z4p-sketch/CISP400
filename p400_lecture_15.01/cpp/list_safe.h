// list_safe.h -- List<T> that throws instead of pretending
#ifndef LIST_SAFE_H
#define LIST_SAFE_H

#include <stdexcept>
#include <string>

const int CAPACITY = 10;

class ListFull : public std::runtime_error {
public:
    ListFull() : std::runtime_error("list is full") { }
};

template <typename T>
class List {
private:
    T items[CAPACITY];
    int count;

public:
    List() : count(0) { }

    void add(const T& value) {
        if (count == CAPACITY) {                    // check first: is there room?
            throw ListFull();                       // our own exception
        }
        items[count] = value;                       // only then touch the array
        count++;
    }

    T get(int i) const {
        if (i < 0 || i >= count) {                  // check first: a real item?
            throw std::out_of_range("no item " + std::to_string(i));
        }
        return items[i];                            // only then touch the array
    }

    int size() const { return count; }
};

template <typename T>
double average(const List<T>& list) {
    if (list.size() == 0) {
        throw std::runtime_error("average of an empty list");   // not nan
    }
    double total = 0;
    for (int i = 0; i < list.size(); i++) {
        total += list.get(i);
    }
    return total / list.size();
}

#endif
