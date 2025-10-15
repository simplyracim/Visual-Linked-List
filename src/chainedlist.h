#ifndef CHAINEDLIST_H
#define CHAINEDLIST_H

#include <string>

// Représente un élément de la liste chaînée
class Elem {
public:
    std::string nom;
    int val;
    Elem* suiv;

    Elem(std::string nom, int val);
};

// Insère plusieurs éléments après "precedent"
Elem* inserer_elements(Elem* precedent, const std::string& nom_base, const int valeurs[]);

#endif
