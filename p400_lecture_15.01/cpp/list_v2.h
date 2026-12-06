// list_v2.h -- List<T> with average() moved out of the class
#ifndef LIST_V2_H
#define LIST_V2_H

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
};

// An algorithm, not a member: works on any List whose T adds to a double
template <typename T>
double average(const List<T>& list) {
    double total = 0;
    for (int i = 0; i < list.size(); i++) {
        total += list.get(i);
    }
    return total / list.size();
}

#endif
