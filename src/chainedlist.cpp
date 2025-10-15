#include "Chainedlist.h"
#include <iostream>
#include <utility>

Elem::Elem(std::string nom, int val)
    : nom(std::move(nom)), val(val), suiv(nullptr) {}

Elem* inserer_elements(Elem* precedent, const std::string& nom_base, const int valeurs[]) {
    Elem* courant = precedent;
    for (int i = 0; valeurs[i] != -1; ++i) {
        Elem* nouveau = new Elem(nom_base + std::to_string(i + 1), valeurs[i]);
        nouveau->suiv = courant->suiv;
        courant->suiv = nouveau;
        courant = nouveau;

        std::cout << "Créé " << nouveau->nom << ":" << nouveau->val
                  << " après " << precedent->nom << ":" << precedent->val << std::endl;

        precedent = nouveau;
    }
    return courant;
}
