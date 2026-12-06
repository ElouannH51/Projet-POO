#pragma once
#include "Grille.h"
#include "RegleDuJeu.h"

class JeuDeLaVie
{
private:
    Grille grille;
    int generation;
    RegleConway regle;

public:
    // Constructeur et destructeur
    JeuDeLaVie(int largeur, int hauteur);
    ~JeuDeLaVie() = default;

    // Gestion de la simulation
    void initialiser();
    void calculerGenerationSuivante();
    void reinitialiser();

    // Accesseurs
    int getGeneration() const;
    Grille& getGrille();
    const Grille& getGrille() const;
};
