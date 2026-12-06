#include "GestionFichier.h"
#include <fstream>
#include <stdexcept>

void GestionFichier::enregistrerGeneration(const Grille& grille, int generation){

    // Ouverture du fichier en mode ajout
    std::ofstream Flux("sauvegarde.txt", std::ios::app);

    if (!Flux.is_open()){
        throw std::runtime_error("Impossible d'ouvrir le fichier");
    };

    // Écriture des informations de la génération
    Flux << "# GENERATION " << generation << '\n';
    Flux << "# LARGEUR " << grille.getLargeur() << '\n';
    Flux << "# HAUTEUR " << grille.getHauteur() << '\n';

    // Parcours de toutes les cellules
    for (int y = 0; y < grille.getHauteur(); y++){
        for (int x = 0; x < grille.getLargeur(); x++){

            if (grille.getCellule(x, y).estVivante()){
                Flux << "1";
            }
            else{
                Flux << "0";
            };
        };

        Flux << '\n';
    };

    // Séparation entre les générations
    Flux << '\n';

    Flux.close();

    if (!Flux){
        throw std::runtime_error("Erreur lors de l'écriture du fichier");
    };
};
