#include <SFML/Graphics.hpp>
#include <optional>
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <exception>
#include "JeuDeLaVie.h"
#include "GestionFichier.h"

constexpr unsigned int CELL_SIZE = 10;
constexpr int GRID_WIDTH = 80;
constexpr int GRID_HEIGHT = 80;

// Affiche la grille dans la fenêtre
void renderGrille(sf::RenderWindow& window, const Grille& grille) {

    window.clear(sf::Color::White);

    const float size = static_cast<float>(CELL_SIZE) - 1.0f;

    sf::RectangleShape cell(sf::Vector2f(size, size));
    cell.setOutlineThickness(0.5f);
    cell.setOutlineColor(sf::Color(190, 190, 190));

    // Parcours de toutes les cellules
    for (int x = 0; x < grille.getLargeur(); ++x) {
        for (int y = 0; y < grille.getHauteur(); ++y) {

            if (grille.getCellule(x, y).estVivante()) {
                cell.setFillColor(sf::Color::Black);
            }
            else {
                cell.setFillColor(sf::Color::White);
            };

            cell.setPosition(sf::Vector2f(
                static_cast<float>(x) * CELL_SIZE,
                static_cast<float>(y) * CELL_SIZE
            ));

            window.draw(cell);
        };
    };

    window.display();
};

// Programme principal
int main() {

    // Initialisation du générateur aléatoire
    std::srand(static_cast<unsigned int>(std::time(nullptr)));

    try {

        // Création du jeu et du gestionnaire de fichiers
        JeuDeLaVie jeu(GRID_WIDTH, GRID_HEIGHT);
        GestionFichier gestionFichier;

        // Initialisation de la simulation
        jeu.initialiser();

        // Création de la fenêtre graphique
        sf::RenderWindow window(
            sf::VideoMode(sf::Vector2u(
                static_cast<unsigned int>(GRID_WIDTH) * CELL_SIZE,
                static_cast<unsigned int>(GRID_HEIGHT) * CELL_SIZE
            )),
            "Game of Life - Conway"
        );

        // Boucle principale de la simulation
        while (window.isOpen()) {

            // Gestion des événements
            while (const std::optional event = window.pollEvent()) {

                if (event->is<sf::Event::Closed>()) {
                    window.close();
                };
            };

            // Arrêt de la boucle si la fenêtre est fermée
            if (!window.isOpen()){
                break;
            };

            // Affichage de la grille
            renderGrille(window, jeu.getGrille());

            std::cout << "Generation : " << jeu.getGeneration() << '\n';

            // Calcul de la génération suivante
            jeu.calculerGenerationSuivante();

            sf::sleep(sf::milliseconds(150));
        };

        // Sauvegarde de la dernière génération avant de quitter
        gestionFichier.enregistrerGeneration(
            jeu.getGrille(),
            jeu.getGeneration()
        );

        std::cout << "Simulation sauvegardee !" << '\n';

    }
    catch (const std::exception& erreur) {

        // Affichage des erreurs éventuelles
        std::cerr << "Erreur : " << erreur.what() << '\n';
        return 1;
    };

    return 0;
};