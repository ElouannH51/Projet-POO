#pragma once

namespace TestsUnitaires {

// Exécute l'ensemble des tests unitaires sur le moteur de simulation
void executerTousLesTests();

// Vérifie l'état de la grille à une itération t donnée par rapport à une grille attendue
bool verifierGrilleAIteration(int largeur,
                              int hauteur,
                              const int etatInitial[5][5],
                              int iterationCible,
                              const int etatAttendu[5][5]);

// Scénarios de validation déterministes
void testerOscillateurBlinker();
void testerStructureStableBlock();
void testerDeplacementGlider();
void testerBornesEtExceptions();

} // namespace TestsUnitaires