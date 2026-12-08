#include "InterfaceGraphique.h"
#include <ctime>
#include <cstdlib>

// Constructeur : crée la fenêtre et initialise la grille de jeu
InterfaceGraphique::InterfaceGraphique()
    : window(sf::VideoMode({gridWidth * cellSize, gridHeight * cellSize}), "Game of Life"),
      grid(gridWidth, std::vector<int>(gridHeight)) {
    initializeGrid();
}

// Initialise la grille avec des cellules vivantes ou mortes au hasard
void InterfaceGraphique::initializeGrid() {
    // Initialise le générateur de nombres aléatoires
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    // Parcourt toutes les cellules de la grille
    for (int x = 0; x < gridWidth; ++x) {
        for (int y = 0; y < gridHeight; ++y) {
            // Attribue aléatoirement 0 (morte) ou 1 (vivante)
            grid[x][y] = std::rand() % 2;
        }
    }
}

// Affiche la grille dans la fenêtre
void InterfaceGraphique::renderGrid() {
    // Efface l'affichage précédent avec un fond blanc
    window.clear(sf::Color::White);

    // Crée un rectangle représentant une cellule
    sf::RectangleShape cell(
        sf::Vector2f(cellSize - 1.0f, cellSize - 1.0f)
    );

// Ajoute une fine séparation gris clair entre les cellules
    cell.setOutlineThickness(0.5f);
    cell.setOutlineColor(sf::Color(190, 190, 190));

    // Parcourt toutes les cellules de la grille
    for (int x = 0; x < gridWidth; ++x) {
        for (int y = 0; y < gridHeight; ++y) {

            // Définit la couleur selon l'état de la cellule
            if (grid[x][y] == 1) {
                cell.setFillColor(sf::Color::Black);
            } else {
                cell.setFillColor(sf::Color::White);
            }

            // Convertit les coordonnées de la grille en pixels
            cell.setPosition({
                static_cast<float>(x * cellSize),
                static_cast<float>(y * cellSize)
            });

            // Dessine la cellule dans la fenêtre
            window.draw(cell);
        }
    }

    // Affiche le résultat à l'écran
    window.display();
}

// Lance la boucle principale de l'interface graphique
void InterfaceGraphique::lancer() {
    // Continue tant que la fenêtre est ouverte
    while (window.isOpen()) {

        // Récupère les événements de la fenêtre
        while (const auto event = window.pollEvent()) {

            // Ferme la fenêtre si l'utilisateur clique sur la croix
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        // Met à jour l'affichage de la grille
        renderGrid();

        // Attend 150 millisecondes avant le prochain affichage
        sf::sleep(sf::milliseconds(150));
    }
}
