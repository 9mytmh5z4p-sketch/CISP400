// static_cast_trusts.cpp -- static_cast never checks
#include "cast_hash.h"

int main() {
    Hash* h = new SHA256("Semper Fi");
    Toy* t = static_cast<Toy*>(h);         // h is NOT a Toy
    cout << t->value() << endl;
    delete h;
    return 0;
}
