#include <iostream>
#include <stdexcept>
#include "vect.h"
using namespace std;

vect::vect(int n) {
    nelem = n;
    adr = new int[nelem];
}

vect::~vect() {
    delete[] adr;
}

int& vect::operator[](int i) {
    if (i < 0 || i >= nelem)
        throw out_of_range("Indice hors limites");
    return adr[i];
}
