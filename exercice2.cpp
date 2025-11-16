#include <iostream>
#include <stdexcept>
using namespace std;

class Test {
public:
    static int tableau[];
public:
    static int division(int indice, int diviseur) {
        if (indice < 0 || indice >= 10)
            throw out_of_range("Indice hors limites !");
        if (diviseur == 0)
            throw invalid_argument("Division par zéro impossible !");
        return tableau[indice] / diviseur;
    }
};

int Test::tableau[] = {17, 12, 15, 38, 29, 157, 89, -22, 0, 5};

int main() {
    int x, y;
    bool succes = false;

    while (!succes) {
        try {
            cout << "Entrez l’indice de l’entier à diviser: ";
            cin >> x;
            cout << "Entrez le diviseur: ";
            cin >> y;
            cout << "Le résultat de la division est: " << Test::division(x, y) << endl;
            succes = true;
        }
        catch (const out_of_range& e) {
            cout << "Erreur: " << e.what() << " Reessayez." << endl;
        }
        catch (const invalid_argument& e) {
            cout << "Erreur: " << e.what() << " Reessayez." << endl;
        }
        catch (...) {
            cout << "Une erreur inattendue est survenue. Arret du programme." << endl;
            return 1;
        }
    }

    return 0;
}
