#include "Cellule.h"
// Constructeur : initialise l'état de la cellule avec la valeur reçue
Cellule::Cellule(bool vivante):EstVivante(vivante){};

bool Cellule::estVivante() const{
    return EstVivante;
};
// Modifie l'état de la cellule
void Cellule::setEtat(bool vivante){
    EstVivante = vivante;
};