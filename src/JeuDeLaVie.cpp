#include "JeuDeLaVie.h"
#include <vector>
#include <cstdlib>

JeuDeLaVie::JeuDeLaVie(int largeur, int hauteur)
    : grille(largeur, hauteur), generation(0)
{
    // (srand déplacé dans main : on ne réinitialise le hasard qu'une seule fois)
};

// Initialise la grille aléatoirement
void JeuDeLaVie::initialiser(){
    for (int y = 0; y < grille.getHauteur(); y++){
        for (int x = 0; x < grille.getLargeur(); x++){
            bool vivante = (std::rand() % 100 < 40); // 40% de chance d'être vivante

            grille.setCellule(x, y, vivante);
        };
    };

    generation = 0;
};

// Calcule la génération suivante
void JeuDeLaVie::calculerGenerationSuivante(){
    int largeur = grille.getLargeur();
    int hauteur = grille.getHauteur();
    
    // Création d'une grille temporaire
    std::vector<std::vector<bool>> nouvelleGrille(
        hauteur, std::vector<bool>(largeur, false)
    );

    // Parcours de toutes les cellules
    for (int y = 0; y < hauteur; y++){
        for (int x = 0; x < largeur; x++){
            int voisinsVivants = 0;

            // Recherche des 8 cellules voisines
            for (int dy = -1; dy <= 1; dy++){
                for (int dx = -1; dx <= 1; dx++){

                    if (dx == 0 && dy == 0){
                        continue;
                    };

                    int nx = x + dx;
                    int ny = y + dy;

                    // Vérification des limites de la grille
                    if (nx >= 0 && nx < largeur &&
                        ny >= 0 && ny < hauteur){

                        if (grille.getCellule(nx, ny).estVivante()){
                            voisinsVivants++;
                        };
                    };
                };
            };

            // Application de la règle de Conway
            nouvelleGrille[y][x] = regle.calculerNouvelEtat(
                grille.getCellule(x, y),
                voisinsVivants
            );
        };
    };

    // Mise à jour de la grille avec les nouveaux états
    for (int y = 0; y < hauteur; y++){
        for (int x = 0; x < largeur; x++){
            grille.setCellule(x, y, nouvelleGrille[y][x]);
        };
    };

    generation++;
};

// Remet toutes les cellules à l'état mort
void JeuDeLaVie::reinitialiser(){
    for (int y = 0; y < grille.getHauteur(); y++){
        for (int x = 0; x < grille.getLargeur(); x++){
            grille.setCellule(x, y, false);
        };
    };

    generation = 0;
};

// Retourne le numéro de génération
int JeuDeLaVie::getGeneration() const{
    return generation;
};

// Retourne la grille modifiable
Grille& JeuDeLaVie::getGrille(){
    return grille;
};

// Retourne la grille en lecture seule
const Grille& JeuDeLaVie::getGrille() const{
    return grille;
};