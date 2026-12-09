#pragma once
#include "Cellule.h"

class Grille{
private:
    int largeur;
    int hauteur;
    Cellule** cellules;

public:
    // Constructeur et destructeur
    Grille(int largeur, int hauteur);
    ~Grille();

    // Interdiction de copier une grille
    Grille(const Grille&) = delete;
    Grille& operator=(const Grille&) = delete;

    // Accesseurs
    int getLargeur() const;
    int getHauteur() const;
    Cellule& getCellule(int x, int y);
    const Cellule& getCellule(int x, int y) const;

    // Modification d'une cellule
    void setCellule(int x, int y, bool vivante);
};