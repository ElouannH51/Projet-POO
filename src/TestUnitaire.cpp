#include "TestUnitaire.h"
#include "JeuDeLaVie.h"
#include <cassert>
#include <iostream>
#include <stdexcept>

namespace {

// Fonction utilitaire : charge une matrice 5x5 (1 = vivant, 0 = mort) dans la grille du jeu
void chargerMotif5x5(JeuDeLaVie& jeu, const int motif[5][5]) {
    jeu.reinitialiser();
    Grille& grille = jeu.getGrille();
    for (int y = 0; y < 5; ++y) {
        for (int x = 0; x < 5; ++x) {
            grille.setCellule(x, y, motif[y][x] == 1);
        }
    }
}

// Fonction utilitaire : compare la grille courante avec une matrice 5x5 attendue
bool grilleCorrespondA5x5(const JeuDeLaVie& jeu, const int attendu[5][5]) {
    const Grille& grille = jeu.getGrille();
    for (int y = 0; y < 5; ++y) {
        for (int x = 0; x < 5; ++x) {
            bool attenduVivant = (attendu[y][x] == 1);
            if (grille.getCellule(x, y).estVivante() != attenduVivant) {
                return false;
            }
        }
    }
    return true;
}

} // namespace

namespace TestsUnitaires {

bool verifierGrilleAIteration(int largeur,
                              int hauteur,
                              const int etatInitial[5][5],
                              int iterationCible,
                              const int etatAttendu[5][5]) {
    JeuDeLaVie jeu(largeur, hauteur);
    chargerMotif5x5(jeu, etatInitial);

    for (int t = 0; t < iterationCible; ++t) {
        jeu.calculerGenerationSuivante();
    }

    assert(jeu.getGeneration() == iterationCible);
    return grilleCorrespondA5x5(jeu, etatAttendu);
}

void testerOscillateurBlinker() {
    // Blinker horizontal centré à t = 0
    const int initial[5][5] = {
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 1, 1, 1, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
    };

    // À t = 1 : le Blinker doit être vertical
    const int attenduT1[5][5] = {
        {0, 0, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 0, 0, 0}
    };

    bool okT1 = verifierGrilleAIteration(5, 5, initial, 1, attenduT1);
    assert(okT1);

    // À t = 2 : retour à la configuration horizontale initiale (période 2)
    bool okT2 = verifierGrilleAIteration(5, 5, initial, 2, initial);
    assert(okT2);

    std::cout << "[OK] Test Blinker (t=1 et t=2) valide.\n";
}

void testerStructureStableBlock() {
    // Structure stable Block (2x2) à t = 0
    const int block[5][5] = {
        {0, 0, 0, 0, 0},
        {0, 1, 1, 0, 0},
        {0, 1, 1, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
    };

    // À t = 3 : la structure doit rester identique
    bool okT3 = verifierGrilleAIteration(5, 5, block, 3, block);
    assert(okT3);

    std::cout << "[OK] Test Block structure stable (t=3) valide.\n";
}

void testerDeplacementGlider() {
    // Glider à t = 0
    const int gliderT0[5][5] = {
        {0, 1, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {1, 1, 1, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
    };

    // Après 4 itérations (t = 4), le Glider s'est déplacé d'une case vers le bas et la droite
    const int gliderT4[5][5] = {
        {0, 0, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 0, 1, 0},
        {0, 1, 1, 1, 0},
        {0, 0, 0, 0, 0}
    };

    bool okT4 = verifierGrilleAIteration(5, 5, gliderT0, 4, gliderT4);
    assert(okT4);

    std::cout << "[OK] Test Glider deplacement (t=4) valide.\n";
}

void testerBornesEtExceptions() {
    JeuDeLaVie jeu(5, 5);
    bool exceptionLevee = false;

    try {
        (void)jeu.getGrille().getCellule(5, 0); // Hors limites (0..4)
    } catch (const std::out_of_range&) {
        exceptionLevee = true;
    }

    assert(exceptionLevee);
    std::cout << "[OK] Test acces hors limites (std::out_of_range) valide.\n";
}

void executerTousLesTests() {
    std::cout << "=== Lancement des tests unitaires (Jeu de la Vie) ===\n";
    testerOscillateurBlinker();
    testerStructureStableBlock();
    testerDeplacementGlider();
    testerBornesEtExceptions();
    std::cout << "=== Tous les tests unitaires ont reussi ! ===\n\n";
}

} // namespace TestsUnitaires