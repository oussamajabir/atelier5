#include <iostream>
using namespace std;

class erreur {
public:
    int num;
};

class A {
public:
    A(int n) {
        if (n == 1) {
            erreur er;
            er.num = 999;
            throw er;
        }
    }
};

void f() {
    try {
        A a(1);
    }
    catch (erreur er) {
        cout << "dans f : " << er.num << "\n";  // Affiche 999
    }
}

int main() {
    try {
        f();
    }
    catch (erreur er) {
        cout << "dans main : " << er.num << "\n"; // Ne sera pas exécuté
    }
    cout << "suite main\n";  // Affiche "suite main"
    return 0;
}

/* 
Résultat attendu à l'exécution :

dans f : 999
suite main
*/
