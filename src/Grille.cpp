
#include "Grille.h"
#include <stdexcept>

Grille::Grille(int largeur, int hauteur)
{
    if (largeur <= 0 || hauteur <= 0)    {
        throw std::invalid_argument("Dimensions invalides");
    };

    this->largeur = largeur;
    this->hauteur = hauteur;

    cellules = new Cellule*[hauteur]();

    try{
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

void Grille::setCellule(int x, int y, bool vivante){
    getCellule(x, y).setEtat(vivante);
};
