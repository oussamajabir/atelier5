#include <iostream>
using namespace std;

template <typename T>
T carre(T val) {
    return val * val;
}

int main() {
    int a = 5;
    double b = 3.14;
    float c = 2.5f;

    cout << "Carre de " << a << " = " << carre(a) << endl;
    cout << "Carre de " << b << " = " << carre(b) << endl;
    cout << "Carre de " << c << " = " << carre(c) << endl;

    return 0;
}
