// pizza_exceptions.cpp -- a custom exception built straight on std::exception
// It overrides what() itself, and the program recovers and keeps going.
#include <exception>
#include <iostream>
#include <string>
using namespace std;

class ToppingError : public exception {
private:
    string message;     // the exception owns its message

public:
    ToppingError(const string& topping)
        : message("we're out of " + topping) { }

    // what() is virtual in std::exception, so we override it
    const char* what() const noexcept override {
        return message.c_str();
    }
};

class Pizza {
private:
    string toppings;
    int count;

public:
    Pizza() : count(0) { }

    void add(const string& topping) {
        if (topping == "anchovies" || topping == "pineapple") {
            throw ToppingError(topping);         // the kitchen refuses
        }
        if (count > 0) {
            toppings += ", ";
        }
        toppings += topping;
        count++;
    }

    void serve() const {
        cout << "Serving a pizza with " << toppings << endl;
    }
};

int main() {
    string order[5] = {"cheese", "anchovies", "mushrooms",
                       "pineapple", "olives"};
    Pizza pie;

    for (int i = 0; i < 5; i++) {
        try {
            pie.add(order[i]);
            cout << "Added " << order[i] << endl;
        }
        catch (const exception& e) {             // the base class catches it
            cout << "Sorry, " << e.what() << ". Skipping it." << endl;
        }
    }

    pie.serve();                                 // the order still finishes
    return 0;
}
