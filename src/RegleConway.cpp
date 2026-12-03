#include "RegleConway.h"

bool RegleConway::calculerNouvelEtat(
    const Cellule& cellule,
    int nbVoisinsVivants
) const
{
    if (cellule.estVivante())
    {
        return (nbVoisinsVivants == 2 || nbVoisinsVivants == 3);
    }

    return (nbVoisinsVivants == 3);
}