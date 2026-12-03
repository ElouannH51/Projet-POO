#pragma once
#include "Cellule.h"
#include "Regledujeu.h"

class RegleConway : public RegleDeJeu {
public:
    bool calculerNouvelEtat(
        const Cellule& cellule,
        int nbVoisinsVivants
    ) const override;
};
