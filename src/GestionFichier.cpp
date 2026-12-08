#include "GestionFichier.h"
#include <fstream>
#include <stdexcept>

// Sauvegarde la grille courante dans "sauvegarde.txt" (les générations s'enchaînent dans le fichier)
void GestionFichier::enregistrerGeneration(const Grille& grille, int generation){

    // Ouverture du fichier en mode ajout
    std::ofstream Flux("sauvegarde.txt", std::ios::app);
    // Si le fichier n'a pas pu être ouvert, on signale l'erreur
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
            // On écrit 1 pour une cellule vivante, 0 pour une cellule morte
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
    // Vérification qu'aucune erreur d'écriture n'est survenue
    if (!Flux){
        throw std::runtime_error("Erreur lors de l'écriture du fichier");
    };
};