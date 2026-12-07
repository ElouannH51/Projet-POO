#include "GestionFichier.h"
#include "Grille.h"
#include "InterfaceGraphique.h"
#include "JeuDeLaVie.h"
#include "RegleDuJeu.h"
#include <cassert>
#include <iostream>
#include <memory>
#include <string>

void testerEvolutionGrille(const Grille& grilleInitiale,
                           const Grille& grilleAttendue,
                           int nbIterations) {
    JeuDeLaVie jeu(grilleInitiale, std::make_unique<RegleConway>());
    for (int i = 0; i < nbIterations; ++i) {
        jeu.effectuerEtape();
    }
    assert(jeu.getGrille() == grilleAttendue);
}

void lancerTestsUnitaires() {
    Grille bloc({
        {0, 0, 0, 0},
        {0, 1, 1, 0},
        {0, 1, 1, 0},
        {0, 0, 0, 0}
    });
    testerEvolutionGrille(bloc, bloc, 3);

    Grille blinker({
        {0, 0, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 0, 0, 0}
    });
    testerEvolutionGrille(blinker, blinker, 2);

    std::cout << "Tests unitaires OK.\n";
}

int main(int argc, char* argv[]) {
    try {
        lancerTestsUnitaires();

        if (argc < 3) {
            std::cout << "Usage :\n"
                      << "  " << argv[0] << " <fichier_entree> console [nb_iterations]\n"
                      << "  " << argv[0] << " <fichier_entree> gui [delai_sec] [nb_iterations]\n";
            return 1;
        }

        std::string cheminFichier = argv[1];
        std::string mode = argv[2];

        Grille grilleInitiale = GestionFichier::chargerGrille(cheminFichier);
        JeuDeLaVie jeu(grilleInitiale, std::make_unique<RegleConway>());

        if (mode == "console") {
            int nbIter = (argc >= 4) ? std::stoi(argv[3]) : 10;
            jeu.executerConsole(nbIter, cheminFichier);
        } else if (mode == "gui") {
            float delai = (argc >= 4) ? std::stof(argv[3]) : 0.25f;
            int nbIter = (argc >= 5) ? std::stoi(argv[4]) : 500;
            InterfaceGraphique gui(jeu, 24, delai, nbIter);
            gui.lancer();
        } else {
            std::cerr << "Mode inconnu : " << mode << "\n";
            return 1;
        }
    } catch (const std::exception& e) {
        std::cerr << "Erreur : " << e.what() << "\n";
        return 1;
    }

    return 0;
}