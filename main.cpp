#include <SFML/Graphics.hpp>
#include <optional>   // std::optional : retour de pollEvent()
#include <iostream>   // std::cout : affichage du numéro de génération
#include <cstdlib>    // std::srand
#include <ctime>      // std::time
#include "JeuDeLaVie.h"

// Paramètres de l'affichage
constexpr unsigned int CELL_SIZE = 10;
constexpr int GRID_WIDTH = 80;
constexpr int GRID_HEIGHT = 80;

// Dessine la grille dans la fenêtre : un carré blanc par cellule vivante, sur fond noir

void renderGrille(sf::RenderWindow& window, const Grille& grille) {

    // Efface l'image précédente avec un fond blanc
    window.clear(sf::Color::White);

    // Crée un carré représentant une cellule
    const float size = static_cast<float>(CELL_SIZE) - 1.0f;
    sf::RectangleShape cell(sf::Vector2f(size, size));

    // Ajoute un contour gris clair autour de chaque cellule
    cell.setOutlineThickness(0.5f);
    cell.setOutlineColor(sf::Color(190, 190, 190));

    // Parcourt toutes les cellules de la grille
    for (int x = 0; x < grille.getLargeur(); ++x) {
        for (int y = 0; y < grille.getHauteur(); ++y) {

            // Définit la couleur selon l'état de la cellule
            if (grille.getCellule(x, y).estVivante()) {
                cell.setFillColor(sf::Color::Black);
            } else {
                cell.setFillColor(sf::Color::White);
            }

            // Positionne la cellule dans la fenêtre
            cell.setPosition(sf::Vector2f(
                static_cast<float>(x) * CELL_SIZE,
                static_cast<float>(y) * CELL_SIZE
            ));

            // Dessine la cellule, vivante ou morte
            window.draw(cell);
        }
    }

    // Affiche la grille
    window.display();
};

int main() {
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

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
        // Gestion des événements : fermeture de la fenêtre
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }
        // 1) Affichage de la génération actuelle
        renderGrille(window, jeu.getGrille());
        std::cout << "Generation : " << jeu.getGeneration() << '\n';
        // 2) Calcul de la génération suivante
        jeu.calculerGenerationSuivante();
// Pause de 150 ms : environ 6,7 générations par seconde
        sf::sleep(sf::milliseconds(150));
    }

    return 0;
}