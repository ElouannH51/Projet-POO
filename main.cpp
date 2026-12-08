#include <SFML/Graphics.hpp>
#include <optional>
#include "Cellule.h"
#include "Grille.h"
#include "JeuDeLaVie.h"
#include "Regledujeu.h"

constexpr unsigned int CELL_SIZE = 10;
constexpr int GRID_WIDTH = 80;
constexpr int GRID_HEIGHT = 80;

void renderGrille(sf::RenderWindow& window, const Grille& grille) {
    window.clear(sf::Color::White);
    // Un seul carré réutilisé pour chaque cellule (1 pixel de moins pour voir le quadrillage)
    const float size = static_cast<float>(CELL_SIZE) - 1.0f;
    sf::RectangleShape cell(sf::Vector2f(size, size));
    cell.setOutlineThickness(1.0f);
    cell.setOutlineColor(sf::Color::Black);

    for (int x = 0; x < grille.getLargeur(); ++x) {
        for (int y = 0; y < grille.getHauteur(); ++y) {
            // Adaptez estVivante() selon le nom de méthode exact dans Cellule.h (ex. getVivante() ou estVivante())
            if (grille.getCellule(x, y).estVivante()) {
                cell.setFillColor(sf::Color::Black);
            } else {
                cell.setFillColor(sf::Color::White);
            }
            cell.setPosition(sf::Vector2f(
                static_cast<float>(x * CELL_SIZE),
                static_cast<float>(y * CELL_SIZE)
            ));
            window.draw(cell);
        }
    }

    window.display();
}

int main() {
        // Création de la fenêtre : 80 x 10 = 800 pixels de côté
    sf::RenderWindow window(
        sf::VideoMode(sf::Vector2u(
            static_cast<unsigned int>(GRID_WIDTH) * CELL_SIZE,
            static_cast<unsigned int>(GRID_HEIGHT) * CELL_SIZE
        )),
        "Jeu de la Vie - POO"
    );

    JeuDeLaVie jeu(GRID_WIDTH, GRID_HEIGHT);
    jeu.initialiser();

    while (window.isOpen()) {
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        jeu.calculerGenerationSuivante();
        renderGrille(window, jeu.getGrille());

        sf::sleep(sf::milliseconds(100));
    }

    return 0;
}
