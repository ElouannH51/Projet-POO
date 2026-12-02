#pragma once

#include "Cellule.h"

class RegleDeJeu {
public:
    virtual bool calculerNouvelEtat(
        const Cellule& cellule,
        int voisinesVivantes
    ) const = 0;

    virtual ~RegleDeJeu() = default;
};