#include "TestUnitaire.h"
#include "JeuDeLaVie.h"
#include <cassert>
#include <iostream>

#include <stdexcept>
namespace {
// Charge un motif 5x5 dans la grille (1 = vivant, 0 = mort)
void chargerMotif5x5(JeuDeLaVie& jeu, const int motif[5][5]) {
    // Réinitialise la grille avant de charger le motif
    jeu.reinitialiser();

    Grille& grille = jeu.getGrille();

    // Parcourt la matrice et définit l'état de chaque cellule
    for (int y = 0; y < 5; ++y) {
        for (int x = 0; x < 5; ++x) {
            grille.setCellule(x, y, motif[y][x] == 1);
        }
    }
}

// Vérifie que la grille actuelle correspond au motif attendu
bool grilleCorrespondA5x5(const JeuDeLaVie& jeu, const int attendu[5][5]) {
    const Grille& grille = jeu.getGrille();

    // Compare chaque cellule avec son état attendu
    for (int y = 0; y < 5; ++y) {
        for (int x = 0; x < 5; ++x) {
            bool attenduVivant = (attendu[y][x] == 1);

            // Retourne false si une cellule ne correspond pas
            if (grille.getCellule(x, y).estVivante() != attenduVivant) {
                return false;
            }
        }
    }

    return true;
}

} // Fin des fonctions utilitaires

namespace TestsUnitaires {

// Vérifie l'état de la grille après un nombre donné d'itérations
bool verifierGrilleAIteration(int largeur,
                              int hauteur,
                              const int etatInitial[5][5],
                              int iterationCible,
                              const int etatAttendu[5][5]) {

    // Vérifie que la grille possède bien une taille de 5x5
    if (largeur != 5 || hauteur != 5) {
        throw std::invalid_argument("seules les grilles 5x5 sont gerees");
    }

    // Crée le jeu et charge son état initial
    JeuDeLaVie jeu(largeur, hauteur);
    chargerMotif5x5(jeu, etatInitial);

    // Fait évoluer le jeu jusqu'à l'itération demandée
    for (int t = 0; t < iterationCible; ++t) {
        jeu.calculerGenerationSuivante();
    }

    // Vérifie que le nombre de générations est correct
    assert(jeu.getGeneration() == iterationCible);

    // Compare la grille obtenue avec le résultat attendu
    return grilleCorrespondA5x5(jeu, etatAttendu);
}

// Teste le comportement de l'oscillateur Blinker
void testerOscillateurBlinker() {
    // Blinker horizontal à la génération initiale
    const int initial[5][5] = {
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 1, 1, 1, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
    };

    // Après une génération, le Blinker devient vertical
    const int attenduT1[5][5] = {
        {0, 0, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 0, 0, 0}
    };

    // Vérifie le résultat après une génération
    bool okT1 = verifierGrilleAIteration(5, 5, initial, 1, attenduT1);
    assert(okT1);

    // Après deux générations, le Blinker retrouve sa forme initiale
    bool okT2 = verifierGrilleAIteration(5, 5, initial, 2, initial);
    assert(okT2);

    std::cout << "[OK] Test Blinker (t=1 et t=2) valide.\n";
}

// Teste une structure stable qui ne change pas avec les générations
void testerStructureStableBlock() {
    // Block de 2x2 cellules vivantes
    const int block[5][5] = {
        {0, 0, 0, 0, 0},
        {0, 1, 1, 0, 0},
        {0, 1, 1, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
    };

    // Vérifie que le Block reste identique après trois générations
    bool okT3 = verifierGrilleAIteration(5, 5, block, 3, block);
    assert(okT3);

    std::cout << "[OK] Test Block structure stable (t=3) valide.\n";
}

// Teste le déplacement du planeur (Glider)
void testerDeplacementGlider() {
    // Position initiale du Glider
    const int gliderT0[5][5] = {
        {0, 1, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {1, 1, 1, 0, 0},
        {0, 0, 0, 0, 0},
        {0, 0, 0, 0, 0}
    };

    // Position attendue après quatre générations
    const int gliderT4[5][5] = {
        {0, 0, 0, 0, 0},
        {0, 0, 1, 0, 0},
        {0, 0, 0, 1, 0},
        {0, 1, 1, 1, 0},
        {0, 0, 0, 0, 0}
    };

    // Vérifie que le Glider s'est déplacé correctement
    bool okT4 = verifierGrilleAIteration(5, 5, gliderT0, 4, gliderT4);
    assert(okT4);

    std::cout << "[OK] Test Glider deplacement (t=4) valide.\n";
}

// Vérifie la gestion des limites de la grille
void testerBornesEtExceptions() {
    // Crée une grille de 5x5
    JeuDeLaVie jeu(5, 5);
    bool exceptionLevee = false;

    try {
        // Tente d'accéder à une cellule située hors de la grille
        (void)jeu.getGrille().getCellule(5, 0);
    }
    catch (const std::out_of_range&) {
        // Vérifie que l'exception attendue a bien été déclenchée
        exceptionLevee = true;
    }

    // Le test réussit uniquement si l'exception a été levée
    assert(exceptionLevee);

    std::cout << "[OK] Test acces hors limites (std::out_of_range) valide.\n";
}

// Lance l'ensemble des tests unitaires
void executerTousLesTests() {
    std::cout << "=== Lancement des tests unitaires (Jeu de la Vie) ===\n";

    // Exécute chaque test individuellement
    testerOscillateurBlinker();
    testerStructureStableBlock();
    testerDeplacementGlider();
    testerBornesEtExceptions();

    // Affiche le message de fin si tous les tests passent
    std::cout << "=== Tous les tests unitaires ont reussi ! ===\n\n";
}

} // Fin de l'espace de noms TestsUnitaires