#include <SFML/Graphics.hpp>
#include <optional>
#include <iostream>

#include "Cellule.h"
#include "Grille.h"
#include "JeuDeLaVie.h"
#include "RegleDuJeu.h"

// Paramètres de l'affichage
constexpr unsigned int CELL_SIZE = 10;
constexpr int GRID_WIDTH = 80;
constexpr int GRID_HEIGHT = 80;

// Dessine la grille dans la fenêtre : un carré blanc par cellule vivante, sur fond noir
void renderGrille(sf::RenderWindow& window, const Grille& grille) {
// Efface l'image précédente en la remplissant de noir
    window.clear(sf::Color::Black);

// Un seul carré réutilisé pour chaque cellule (1 pixel de moins pour voir le quadrillage)
    const float size = static_cast<float>(CELL_SIZE) - 1.0f;
    sf::RectangleShape cell(sf::Vector2f(size, size));
    cell.setFillColor(sf::Color::White);

    for (int x = 0; x < grille.getLargeur(); ++x) {
        for (int y = 0; y < grille.getHauteur(); ++y) {
            if (grille.getCellule(x, y).estVivante()) {
                cell.setPosition(sf::Vector2f(
                    static_cast<float>(x) * CELL_SIZE,
                    static_cast<float>(y) * CELL_SIZE
                ));
                window.draw(cell);
            }
        }
    }
// Affiche à l'écran l'image qui vient d'être dessinée
    window.display();
}

int main() {
// Création de la fenêtre : 80 x 10 = 800 pixels de côté
    sf::RenderWindow window(
        sf::VideoMode(sf::Vector2u(
            static_cast<unsigned int>(GRID_WIDTH) * CELL_SIZE,
            static_cast<unsigned int>(GRID_HEIGHT) * CELL_SIZE
        )),
        "Game of Life - Conway"
    );
// Création du jeu et remplissage aléatoire de la grille
    JeuDeLaVie jeu(GRID_WIDTH, GRID_HEIGHT);
    jeu.initialiser();

    while (window.isOpen()) {
        static int generation = 0;
        std::cout << "Generation : " << ++generation << std::endl;
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }
        // 1) Calcul de la génération suivante
        jeu.calculerGenerationSuivante();
        // 2) Affichage du résultat
        renderGrille(window, jeu.getGrille());
// Pause de 100 ms : environ 10 générations par seconde
        sf::sleep(sf::milliseconds(100));
    }

    return 0;
}