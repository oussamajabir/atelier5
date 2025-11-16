#include "vectok.h"
#include <algorithm>

vectok::vectok(int n) : vect(n) {}

vectok::vectok(const vectok& v) : vect(v.nelem) {
    std::copy(v.adr, v.adr + v.nelem, adr);
}

vectok& vectok::operator=(const vectok& v) {
    if (this != &v) {
        if (nelem != v.nelem) {
            delete[] adr;
            nelem = v.nelem;
            adr = new int[nelem];
        }
        std::copy(v.adr, v.adr + v.nelem, adr);
    }
    return *this;
}

int vectok::taille() const {
    return nelem;
}
