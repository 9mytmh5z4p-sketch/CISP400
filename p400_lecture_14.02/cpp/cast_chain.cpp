// cast_chain.cpp -- copying by asking every type (works until a class is added)
#include "clone_hash.h"

Hash* copyHash(Hash* h) {
    if (Toy* t = dynamic_cast<Toy*>(h)) {
        return new Toy(*t);
    }
    else if (SHA256* s = dynamic_cast<SHA256*>(h)) {
        return new SHA256(*s);
    }
    return nullptr;                       // a new class lands here
}

int main() {
    Hash* h = new SHA256("Semper Fi");
    Hash* copy = copyHash(h);
    copy->Display();
    delete h;
    delete copy;
    return 0;
}
