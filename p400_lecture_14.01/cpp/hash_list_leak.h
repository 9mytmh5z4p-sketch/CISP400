// hash_list_leak.h -- the first try at the destructor: the objects leak
#include "list_hash.h"

class HashList {
private:
    Hash** items;       // points at an array of Hash pointers
    int size;           // how many are in use
    int capacity;       // how many fit

    void grow() {
        int newCapacity = capacity * 2;
        Hash** bigger = new Hash*[newCapacity];
        for (int i = 0; i < size; i++) {
            bigger[i] = items[i];       // copy the pointers, not the objects
        }
        delete[] items;                 // the old array of pointers
        items = bigger;
        capacity = newCapacity;
        cout << "(growing to " << capacity << ")" << endl;
    }

public:
    HashList(int startCapacity = 2) {
        size = 0;
        capacity = startCapacity;
        items = new Hash*[capacity];
    }

    HashList(const HashList&) = delete;              // copying a list: 14.02
    HashList& operator=(const HashList&) = delete;

    ~HashList() {
        delete[] items;                 // only the array of pointers
    }

    void add(Hash* h) {
        if (size == capacity) {
            grow();
        }
        items[size] = h;
        size++;
    }

    void displayAll() {
        for (int i = 0; i < size; i++) {
            items[i]->Display();
        }
    }
};
