#include "Cellule.h"
// Constructeur : initialise l'état de la cellule avec la valeur reçue
Cellule::Cellule(bool vivante):vivante_(vivante){};

bool Cellule::estVivante() const{
    return vivante_;
};
// Modifie l'état de la cellule
void Cellule::setEtat(bool vivante){
    vivante_ = vivante;
};