#ifndef VECTOK_H
#define VECTOK_H

#include "vect.h"

class vectok : public vect {
public:
    vectok(int n);
    vectok(const vectok& v);
    vectok& operator=(const vectok& v);
    int taille() const;
};

#endif
