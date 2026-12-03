#pragma once

class Cellule {
    private : 
        bool EstVivante;
        int Generation;
    
    public :
        Cellule(bool vivante = false);
        bool estVivante() const;
        void setEtat(bool vivante);
};
