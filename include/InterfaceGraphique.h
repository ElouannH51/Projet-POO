
#pragma once

#include <SFML/Graphics.hpp>
#include <vector>
// Classe qui gère une fenêtre SFML affichant une grille de cellules.
class InterfaceGraphique {
private:
    // Dimensions de l'affichage
    static constexpr int cellSize = 10;
    static constexpr int gridWidth = 80;
    static constexpr int gridHeight = 80;

    // Fenêtre graphique
    sf::RenderWindow window;

    // Grille utilisée pour l'affichage
    std::vector<std::vector<int>> grid;

    // Méthodes privées
    void initializeGrid();
    void renderGrid();

public:
    InterfaceGraphique();

    void lancer();
};