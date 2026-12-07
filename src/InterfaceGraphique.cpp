#include "InterfaceGraphique.h"
#include <ctime>
#include <cstdlib>

InterfaceGraphique::InterfaceGraphique():window(sf::VideoMode({gridWidth * cellSize, gridHeight * cellSize}), "Game of Life"),
      grid(gridWidth, std::vector<int>(gridHeight)){
    initializeGrid();
};

void InterfaceGraphique::initializeGrid(){
    std::srand(static_cast<unsigned int>(std::time(nullptr)));
    for (int x = 0; x < gridWidth; ++x) {
        for (int y = 0; y < gridHeight; ++y) {
            grid[x][y] = std::rand() % 2;
        };
    };
};

void InterfaceGraphique::renderGrid(){
    window.clear();
    sf::RectangleShape cell(
        sf::Vector2f(cellSize - 1.0f, cellSize - 1.0f)
    );
    for (int x = 0; x < gridWidth; ++x) {
        for (int y = 0; y < gridHeight; ++y) {
            if (grid[x][y] == 1) {
                cell.setPosition({
                    static_cast<float>(x * cellSize),
                    static_cast<float>(y * cellSize)
                });
                window.draw(cell);
            };
        };
    };
    window.display();
};

void InterfaceGraphique::lancer() {
    while (window.isOpen()) {
        while (const auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            };
        };
        renderGrid();
        sf::sleep(sf::milliseconds(100));
    };
};
