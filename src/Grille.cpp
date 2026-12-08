#include "Grille.h"
#include <stdexcept>

// Constructeur : vérifie les dimensions et alloue la mémoire de la grille
Grille::Grille(int largeur, int hauteur) {

    // Refuse les dimensions nulles ou négatives
    if (largeur <= 0 || hauteur <= 0) {
        throw std::invalid_argument("Dimensions invalides");
    }

    this->largeur = largeur;
    this->hauteur = hauteur;

    // Alloue le tableau de lignes et initialise les pointeurs à nullptr
    cellules = new Cellule*[hauteur]();

    try {
        // Alloue les cellules de chaque ligne
        for (int y = 0; y < hauteur; y++) {
            cellules[y] = new Cellule[largeur];
        }
    }
    catch (...) {
        // Libère les lignes déjà allouées en cas d'erreur
        for (int y = 0; y < hauteur; y++) {
            delete[] cellules[y];
        }

        // Libère le tableau principal
        delete[] cellules;

        // Relance l'erreur
        throw;
    }
}

// Destructeur : libère la mémoire utilisée par la grille
Grille::~Grille() {
    // Libère chaque ligne de cellules
    for (int y = 0; y < hauteur; y++) {
        delete[] cellules[y];
    }

    // Libère le tableau de pointeurs
    delete[] cellules;
}

// Retourne la largeur de la grille
int Grille::getLargeur() const {
    return largeur;
}

// Retourne la hauteur de la grille
int Grille::getHauteur() const {
    return hauteur;
}

// Retourne une référence modifiable vers une cellule
Cellule& Grille::getCellule(int x, int y) {

    // Vérifie que les coordonnées sont dans les limites de la grille
    if (x < 0 || x >= largeur || y < 0 || y >= hauteur) {
        throw std::out_of_range("Cellule hors de la grille");
    }

    return cellules[y][x];
}

// Retourne une référence constante vers une cellule
const Cellule& Grille::getCellule(int x, int y) const {

    // Vérifie que les coordonnées sont dans les limites de la grille
    if (x < 0 || x >= largeur || y < 0 || y >= hauteur) {
        throw std::out_of_range("Cellule hors de la grille");
    }

    return cellules[y][x];
}

// Modifie l'état d'une cellule (vivante ou morte)
void Grille::setCellule(int x, int y, bool vivante) {

    // Utilise getCellule() pour vérifier les coordonnées
    getCellule(x, y).setEtat(vivante);
}