#pragma once
#include "Cellule.h"

// Représente la grille 2D de cellules sur laquelle se déroule le jeu.
class Grille{
private:
    int largeur;    //nombre de cellules en largeur (colonnes)
    int hauteur;    //nombre de cellules en hauteur (lignes)
    Cellule** cellules; // Tableau 2D alloué dynamiquement : cellules[y][x]

public:
// Constructeur : crée une grille largeur x hauteur (toutes les cellules sont mortes)
    Grille(int largeur, int hauteur);
// Destructeur : libère la mémoire allouée pour les cellules
    ~Grille();

// interdit la copie. Sans ça, deux grilles copiées partageraient la même
// mémoire et la libéreraient deux fois (plantage). Maintenant le compilateur refuse.
    Grille(const Grille&) = delete;
    Grille& operator=(const Grille&) = delete;
    
// Accesseurs sur les dimensions de la grille
    int getLargeur() const;
    int getHauteur() const;

// Accès à la cellule de coordonnées (x, y)
    Cellule& getCellule(int x, int y);
    const Cellule& getCellule(int x, int y) const;

    void setCellule(int x, int y, bool vivante);
};