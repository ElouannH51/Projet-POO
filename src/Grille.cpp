
#include "Grille.h"
#include <stdexcept>
// Constructeur : alloue la grille dynamiquement (tableau de lignes, chaque ligne = tableau de cellules)
Grille::Grille(int largeur, int hauteur)
{
        // On refuse les dimensions nulles ou négatives
    if (largeur <= 0 || hauteur <= 0)    {
        throw std::invalid_argument("Dimensions invalides");
    };

    this->largeur = largeur;
    this->hauteur = hauteur;
    // Allocation du tableau de pointeurs (un par ligne), initialisés à nullptr grâce à ()
    cellules = new Cellule*[hauteur]();

    try{
    // Allocation de chaque ligne (Cellule() est appelé pour chaque case : cellules mortes)
        for (int y = 0; y < hauteur; y++){
            cellules[y] = new Cellule[largeur];
        };
    }
    catch (...)
    {
        for (int y = 0; y < hauteur; y++){
            delete[] cellules[y];
        };

        delete[] cellules;
        throw;
    };
};

Grille::~Grille(){
    for (int y = 0; y < hauteur; y++){
        delete[] cellules[y];
    }

    delete[] cellules;
};

int Grille::getLargeur() const{
    return largeur;
};

int Grille::getHauteur() const{
    return hauteur;
};
// Retourne une référence modifiable vers la cellule (x, y)
Cellule& Grille::getCellule(int x, int y){
    if (x < 0 || x >= largeur || y < 0 || y >= hauteur){
        throw std::out_of_range("Cellule hors de la grille");
    }

    return cellules[y][x];
};

const Cellule& Grille::getCellule(int x, int y) const{
    if (x < 0 || x >= largeur || y < 0 || y >= hauteur){
        throw std::out_of_range("Cellule hors de la grille");
    }

    return cellules[y][x];
};
// Définit l'état de la cellule (x, y) ; réutilise getCellule() pour profiter de la vérification des limites
void Grille::setCellule(int x, int y, bool vivante){
    getCellule(x, y).setEtat(vivante);
};