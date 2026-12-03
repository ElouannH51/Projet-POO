#pragma once

#include "Cellule.h"

class RegleDuJeu {
public:
    virtual bool calculerNouvelEtat(
        const Cellule& cellule,
        int voisinesVivantes
    ) const = 0;

    virtual ~RegleDuJeu() = default;
};
