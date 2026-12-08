#pragma once
#include "Cellule.h"
// Classe abstraite : définit le "contrat" d'une règle du jeu.
// Grâce au polymorphisme, on peut créer d'autres règles que celle de Conway
// sans modifier le reste du programme.
class RegleDuJeu{
public:
// Méthode virtuelle pure (= 0) : chaque règle doit la redéfinir.
// Calcule le prochain état d'une cellule selon son état actuel
// et le nombre de voisines vivantes.
    virtual bool calculerNouvelEtat(
        const Cellule& cellule,
        int voisinesVivantes
    ) const = 0;

    virtual ~RegleDuJeu() = default;
};

// Règle classique de Conway (hérite de RegleDuJeu)
class RegleConway : public RegleDuJeu{
public:
// Redéfinition de la méthode de la classe mère (override vérifié par le compilateur)
    bool calculerNouvelEtat(
        const Cellule& cellule,
        int nbVoisinsVivants
    ) const override;
};