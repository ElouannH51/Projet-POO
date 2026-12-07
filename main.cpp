
#include <iostream>
#include <exception>

#include "JeuDeLaVie.h"
#include "GestionFichier.h"
#include "InterfaceGraphique.h"

int main() {
    try{
        // Création du jeu avec une grille de 80 x 80
        JeuDeLaVie jeu(80, 80);
        // Création du gestionnaire de fichiers
        GestionFichier fichier;
        // Création de l'interface graphique
        InterfaceGraphique interface;
        // Initialisation de la grille
        jeu.initialiser();
        // Enregistrement de la génération initiale
        fichier.enregistrerGeneration(
            jeu.getGrille(),
            jeu.getGeneration()
        );
        // Lancement de la simulation graphique
        interface.lancer(jeu, fichier);
    };
    catch (const std::exception& erreur){
        std::cerr << "Erreur : " << erreur.what() << std::endl;
        return 1;
    };
    std::cout << "Fin du programme." << std::endl;
    return 0;
}
