// stack.h -- the Stack<T> from stack_solution.cpp, for the Part 2 questions
#ifndef STACK_H
#define STACK_H

#include <stdexcept>

const int CAPACITY = 10;

class StackFull : public std::runtime_error {
public:
    StackFull() : std::runtime_error("stack is full") { }
};

class StackEmpty : public std::runtime_error {
public:
    StackEmpty() : std::runtime_error("stack is empty") { }
};

template <typename T>
class Stack {
private:
    T items[CAPACITY];
    int count;

public:
    Stack() : count(0) { }

    void push(const T& value) {
        if (count == CAPACITY) {
            throw StackFull();
        }
        items[count] = value;
        count++;
    }

    T pop() {
        if (count == 0) {
            throw StackEmpty();
        }
        count--;
        return items[count];
    }

    int size() const { return count; }
};

#endif
