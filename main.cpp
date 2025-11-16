#include <iostream>
#include "vectok.h"
using namespace std;

int main() {
    vectok v1(3);
    v1[0] = 10;
    v1[1] = 20;
    v1[2] = 30;

    vectok v2 = v1; // copie par constructeur
    vectok v3(2);
    v3 = v1;        // copie par affectation

    cout << "v1: ";
    for (int i = 0; i < v1.taille(); i++) cout << v1[i] << " ";
    cout << endl;

    cout << "v2: ";
    for (int i = 0; i < v2.taille(); i++) cout << v2[i] << " ";
    cout << endl;

    cout << "v3: ";
    for (int i = 0; i < v3.taille(); i++) cout << v3[i] << " ";
    cout << endl;

    return 0;
}
