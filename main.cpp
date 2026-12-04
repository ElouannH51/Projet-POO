#include <iostream>
#include "Grille.h"
#include "RegleConway.h"

int main()
{
    Grille grille(5, 5);

    grille.setCellule(2, 2, true);
    grille.setCellule(2, 3, true);
    grille.setCellule(3, 2, true);

    grille.afficher();
    
    std::cout << "Etat de quelques cellules :" << std::endl;

    std::cout << grille.getCellule(2, 2).estVivante() << std::endl;
    std::cout << grille.getCellule(2, 3).estVivante() << std::endl;
    std::cout << grille.getCellule(3, 2).estVivante() << std::endl;

    RegleConway regle;

    bool nouvelEtat = regle.calculerNouvelEtat(
        grille.getCellule(2, 2),
        2
    );

    std::cout << "Nouvel etat de la cellule : "
              << nouvelEtat
              << std::endl;

    return 0;
}