// hash_list_clone.h -- HashList that copies itself with clone()
#include "clone_hash.h"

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

    HashList(const HashList& other) {                // copy: clone each object
        size = other.size;
        capacity = other.capacity;
        items = new Hash*[capacity];
        for (int i = 0; i < size; i++) {
            items[i] = other.items[i]->clone();
        }
    }
    HashList& operator=(const HashList&) = delete;

    ~HashList() {
        for (int i = 0; i < size; i++) {
            delete items[i];            // each object: its own destructor runs
        }
        delete[] items;                 // then the array of pointers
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
