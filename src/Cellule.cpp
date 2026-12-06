#include "Cellule.h"

Cellule::Cellule(bool vivante):EstVivante(vivante){};

bool Cellule::estVivante() const{
    return EstVivante;
};

void Cellule::setEtat(bool vivante){
    EstVivante = vivante;
};
