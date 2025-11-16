#include <iostream>
#include <set>
#include <vector>
#include <list>
#include <string>
using namespace std;

// Étape 2 : fonction de recherche dans un set<int>
bool rechercheSet(const set<int>& s, int val) {
    return s.find(val) != s.end();
}

// Étape 3 & 4 : fonction template avec itérateurs
template <typename Iter, typename T>
bool rechercheIter(Iter debut, Iter fin, T val) {
    for (Iter it = debut; it != fin; ++it) {
        if (*it == val) return true;
    }
    return false;
}

int main() {
    // Étape 1 : set de 1 à 100
    set<int> s;
    for (int i = 1; i <= 100; i++) s.insert(i);

    cout << "Recherche 42 dans set : " << (rechercheSet(s, 42) ? "trouve" : "non trouve") << endl;
    cout << "Recherche 150 dans set : " << (rechercheSet(s, 150) ? "trouve" : "non trouve") << endl;

    // Exemple avec iterateurs sur set
    cout << "Recherche 50 avec iterateurs : " 
         << (rechercheIter(s.begin(), s.end(), 50) ? "trouve" : "non trouve") << endl;

    // Exemple avec vecteur de string
    vector<string> vs = {"apple", "banana", "cherry"};
    cout << "Recherche 'banana' dans vector<string> : "
         << (rechercheIter(vs.begin(), vs.end(), string("banana")) ? "trouve" : "non trouve") << endl;

    // Exemple avec liste d'entiers
    list<int> li = {5, 10, 15, 20};
    cout << "Recherche 15 dans list<int> : "
         << (rechercheIter(li.begin(), li.end(), 15) ? "trouve" : "non trouve") << endl;

    // Exemple avec tableau classique de float
    float tab[] = {1.1f, 2.2f, 3.3f, 4.4f};
    cout << "Recherche 3.3 dans tableau float : "
         << (rechercheIter(tab, tab + 4, 3.3f) ? "trouve" : "non trouve") << endl;

    return 0;
}

