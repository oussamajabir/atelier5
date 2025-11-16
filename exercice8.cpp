#include <iostream>
#include <stdexcept>
using namespace std;

class Stack {
    int* tab;
    int top;
    int capacity;

public:
    Stack(int n = 20) : capacity(n), top(0) {
        tab = new int[capacity];
    }

    Stack(const Stack& s) : capacity(s.capacity), top(s.top) {
        tab = new int[capacity];
        for (int i = 0; i < top; i++) tab[i] = s.tab[i];
    }

    ~Stack() { delete[] tab; }

    Stack& operator=(const Stack&) {
        cerr << "Affectation interdite ! Arret du programme." << endl;
        exit(1);
    }

    // empiler
    Stack& operator<<(int n) {
        if (top < capacity) tab[top++] = n;
        return *this;
    }

    // dépiler
    Stack& operator>>(int& n) {
        if (top > 0) n = tab[--top];
        return *this;
    }

    // vérifie pile pleine
    int full() const { return top >= capacity ? 1 : 0; }

    // vérifie pile vide
    int empty() const { return top == 0 ? 1 : 0; }

    void affiche() const {
        cout << "Pile: ";
        for (int i = 0; i < top; i++) cout << tab[i] << " ";
        cout << endl;
    }
};

int main() {
    Stack p(5);
    int n1 = 1, n2 = 2, n3 = 3, n4 = 4, n5 = 5, n;

    // empilement
    p << n1 << n2 << n3 << n4 << n5;

    cout << "Pile pleine ? " << p.full() << endl;
    p.affiche();

    // dépilement
    p >> n >> n >> n;
    cout << "Dernier element dépilé: " << n << endl;
    p.affiche();

    cout << "Pile vide ? " << p.empty() << endl;

    return 0;
}

