#pragma once
// Représente une cellule du jeu de la vie : elle est soit vivante, soit morte.
class Cellule{
private:
    bool EstVivante; // true = cellule vivante, false = cellule morte

public:
// Constructeur : par défaut, une cellule est créée morte
    Cellule(bool vivante = false);
// Retourne true si la cellule est vivante
    bool estVivante() const;
// Change l'état de la cellule (true = vivante, false = morte)
    void setEtat(bool vivante);
};