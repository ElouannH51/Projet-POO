#include "Grille.h"
#include <stdexcept>

// Constructeur de la grille
Grille::Grille(int largeur, int hauteur) {

    // Vérification des dimensions
    if (largeur <= 0 || hauteur <= 0) {
        throw std::invalid_argument("Dimensions invalides");
    };

    this->largeur = largeur;
    this->hauteur = hauteur;

    // Allocation de la mémoire pour les lignes de la grille
    cellules = new Cellule*[hauteur]();

    try {
        for (int y = 0; y < hauteur; y++) {
            cellules[y] = new Cellule[largeur];
        };
    }
    catch (...) {

        // Libération de la mémoire en cas d'erreur
        for (int y = 0; y < hauteur; y++) {
            delete[] cellules[y];
        };

        delete[] cellules;
        throw;
    };
}

// Destructeur de la grille
Grille::~Grille() {

    // Libération de la mémoire de chaque ligne
    for (int y = 0; y < hauteur; y++) {
        delete[] cellules[y];
    };

    delete[] cellules;
};

// Retourne la largeur de la grille
int Grille::getLargeur() const {
    return largeur;
};

// Retourne la hauteur de la grille
int Grille::getHauteur() const {
    return hauteur;
};

// Retourne une cellule modifiable
Cellule& Grille::getCellule(int x, int y) {

    // Vérification des limites de la grille
    if (x < 0 || x >= largeur || y < 0 || y >= hauteur) {
        throw std::out_of_range("Cellule hors de la grille");
    };

    return cellules[y][x];
};

// Retourne une cellule en lecture seule
const Cellule& Grille::getCellule(int x, int y) const {

    // Vérification des limites de la grille
    if (x < 0 || x >= largeur || y < 0 || y >= hauteur) {
        throw std::out_of_range("Cellule hors de la grille");
    };

    return cellules[y][x];
};

// Modifie l'état d'une cellule
void Grille::setCellule(int x, int y, bool vivante) {
    getCellule(x, y).setEtat(vivante);
};