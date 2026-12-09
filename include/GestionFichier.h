#pragma once
#include "Grille.h"

// Classe chargée de la sauvegarde de la simulation dans un fichier.
class GestionFichier{
public:

    // Ajoute l'état de la grille (pour une génération donnée) à la fin du fichier de sauvegarde
    void enregistrerGeneration(const Grille& grille, int generation);
};