#pragma once

#include "Regledujeu.h"

class RegleConway : public RegleDeJeu {
public:
    bool calculerNouvelEtat(
        const Cellule& cellule,
        int nbVoisinsVivants
    ) const override;
};