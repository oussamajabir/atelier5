#ifndef VECT_H
#define VECT_H

class vect {
protected:
    int nelem;
    int* adr;
public:
    vect(int n);
    ~vect();
    int& operator[](int i);
};

#endif
