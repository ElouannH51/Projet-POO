#include "InterfaceGraphique.h"
#include <ctime>
#include <cstdlib>
// Constructeur : crée la fenêtre (80x10 = 800 pixels de côté) et la grille 80x80, puis la remplit
InterfaceGraphique::InterfaceGraphique():window(sf::VideoMode({gridWidth * cellSize, gridHeight * cellSize}), "Game of Life"),
      grid(gridWidth, std::vector<int>(gridHeight)){
    initializeGrid();
};
// Remplit la grille avec des 0 et des 1 au hasard
void InterfaceGraphique::initializeGrid(){
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    for (int x = 0; x < gridWidth; ++x) {
        for (int y = 0; y < gridHeight; ++y) {
            grid[x][y] = std::rand() % 2;
        };
    };
};
// Dessine toutes les cellules vivantes dans la fenêtre
void InterfaceGraphique::renderGrid(){
    window.clear(sf::Color::White);
    sf::RectangleShape cell(
        sf::Vector2f(cellSize - 1.0f, cellSize - 1.0f)
    );
    cell.setOutlineThickness(1.0f);
    cell.setOutlineColor(sf::Color::Black);
    for (int x = 0; x < gridWidth; ++x) {
        for (int y = 0; y < gridHeight; ++y) {
            if (grid[x][y] == 1) {
                cell.setFillColor(sf::Color::Black);
            } else {
                cell.setFillColor(sf::Color::White);
            };
            // Conversion des coordonnées de la grille en coordonnées en pixels
            cell.setPosition({
                static_cast<float>(x * cellSize),
                static_cast<float>(y * cellSize)
            });
            window.draw(cell);
        };
    };
    window.display();
};
// Boucle principale de la fenêtre
void InterfaceGraphique::lancer() {
    while (window.isOpen()) {
        while (const auto event = window.pollEvent()) {
            // Si l'utilisateur ferme la fenêtre, on la ferme proprement
            if (event->is<sf::Event::Closed>()) {
                window.close();
            };
        };
        renderGrid();
        sf::sleep(sf::milliseconds(100));
    };
};
