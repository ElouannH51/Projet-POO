#include <iostream>
#include "Grille.h"

Grille::Grille(int largeur, int hauteur)
{
    this->largeur = largeur;
    this->hauteur = hauteur;

    cellules = new Cellule*[hauteur];

    for (int i = 0; i < hauteur; i++)
    {
        cellules[i] = new Cellule[largeur];
    }
}

Grille::~Grille()
{
    for (int i = 0; i < hauteur; i++)
    {
        delete[] cellules[i];
    }

    delete[] cellules;
}

int Grille::getLargeur() const
{
    return largeur;
}

int Grille::getHauteur() const
{
    return hauteur;
}

Cellule& Grille::getCellule(int x, int y) const
{
    return cellules[y][x];
}

void Grille::setCellule(int x, int y, bool vivante)
{
    getCellule(x, y).setEtat(vivante);
}

void Grille::afficher() const
{
    for (int y = 0; y < hauteur; y++)
    {
        for (int x = 0; x < largeur; x++)
        {
            if (cellules[y][x].estVivante())
            {
                std::cout << "X ";
            }
            else
            {
                std::cout << ". ";
            }
        }

        std::cout << std::endl;
    }
}