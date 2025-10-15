#include "Chainedlist.h"
#include "Visual.h"
#include <iostream>

int main() {
    Elem* a = new Elem("a", 12);
    Elem* b = new Elem("b", 7);
    Elem* c = new Elem("c", 3);
    Elem* d = new Elem("d", 9);

    a->suiv = b;
    b->suiv = c;
    c->suiv = d;
    d->suiv = nullptr;

    int b_vals[] = {21, 22, 23, -1};
    int c_vals[] = {51, 52, 53, -1};

    inserer_elements(b, "b", b_vals);
    inserer_elements(c, "c", c_vals);

    std::cout << "\n--- Visualisation ---\n";
    afficher_liste_sfml(a);

    return 0;
}
