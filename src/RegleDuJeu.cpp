#include "RegleDuJeu.h"

bool RegleConway::calculerNouvelEtat(const Cellule& cellule,int nbVoisinsVivants) const{
    // Si la cellule est vivante
    if (cellule.estVivante()){
        // Elle survit avec 2 ou 3 voisins
        return (nbVoisinsVivants == 2 ||
                nbVoisinsVivants == 3);
    };

    // Si elle est morte, elle naît avec 3 voisins
    return (nbVoisinsVivants == 3);
};
