// bad_cast.cpp -- dynamic_cast on a reference throws std::bad_cast
#include "cast_hash.h"
#include <typeinfo>

int main() {
    Hash* h = new SHA256("Semper Fi");
    try {
        Toy& t = dynamic_cast<Toy&>(*h);   // a reference can't be nullptr
        cout << t.value() << endl;
    }
    catch (const bad_cast& e) {
        cout << "Caught: " << e.what() << endl;
    }
    delete h;
    return 0;
}
