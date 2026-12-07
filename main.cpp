#include <iostream>
#include <string>
#include <vector>
#include <SFML/Graphics.hpp>
#include <optional>
#include <ctime>
#include <cstdlib>
#include "Cellule.h"
#include "GestionFichier.h"
#include "Regledujeu.h"
#include "JeuDeLaVie.h"
#include "Grille.h"
#include "InterfaceGraphique.h"

interfacegraphique.initializeGrid();


int main() {
    InterfaceGraphique interface;
    interface.lancer();
    return 0;
};
