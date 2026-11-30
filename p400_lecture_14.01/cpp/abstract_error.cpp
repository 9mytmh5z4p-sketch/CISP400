// abstract_error.cpp -- does not compile: Hash is abstract
#include "abstract_hash.h"

int main() {
    Hash h("Welcome");                 // error
    h.Display();
    return 0;
}
