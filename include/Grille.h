#pragma once
#include "Cellule.h"

class Grille {
    private :
        int largeur;
        int hauteur;
        Cellule** cellules;
    
    public :
        Grille(int largeur, int hauteur);
        ~Grille();
        int getLargeur() const;
        int getHauteur() const;
        Cellule& getCellule(int x, int y) const;
        void setCellule(int x, int y, bool vivante);
        
        void afficher() const;
};
