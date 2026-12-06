// list.h -- List<T> from Topic 1, in a header (the whole template lives here)
#ifndef LIST_H
#define LIST_H

const int CAPACITY = 10;

template <typename T>
class List {
private:
    T items[CAPACITY];
    int count;

public:
    List() : count(0) { }

    void add(const T& value) {
        items[count] = value;
        count++;
    }

    T get(int i) const { return items[i]; }
    int size() const { return count; }

    double average() const {
        double total = 0;
        for (int i = 0; i < count; i++) {
            total += items[i];
        }
        return total / count;
    }
};

#endif
