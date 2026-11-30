// list_owner.cpp -- a HashList owns its objects, even when something throws
#include "hash_list.h"
#include <stdexcept>

int main() {
    try {
        HashList list(2);
        list.add(new Toy("Hello World"));
        list.add(new SHA256("Semper Fi"));
        throw runtime_error("something failed");    // before any cleanup code
    }
    catch (const exception& e) {
        cout << "Caught: " << e.what() << endl;
    }
    return 0;
}
