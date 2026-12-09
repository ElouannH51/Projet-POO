# Le jeu de la vie

## Introduction

### Qu'est-ce que le jeu de la vie ?

Le **jeu de la vie** (aussi appelé *Game of Life*) est un jeu imaginé par le mathématicien John Horton Conway en 1970.

Il s'agit d'un automate cellulaire qui fonctionne sur une grille composée de cellules. Chaque cellule peut être soit vivante, soit morte.

Le but est d'observer l'évolution de ces cellules au fil des générations, en fonction de leur environnement et de règles précises.

### Quelles sont les règles ?

Le jeu de la vie repose sur 4 règles qui déterminent l'évolution de chaque cellule :

1. Une cellule vivante avec moins de 2 voisines vivantes meurt par isolement.
2. Une cellule vivante avec 2 ou 3 voisines vivantes survit.
3. Une cellule vivante avec plus de 3 voisines vivantes meurt par surpopulation.
4. Une cellule morte avec exactement 3 voisines vivantes devient vivante.

Chaque cellule possède 8 voisines : les cellules situées autour d'elle, horizontalement, verticalement et en diagonale.

Ces règles sont appliquées simultanément à toutes les cellules à chaque nouvelle génération.

### Comment jouer ?

Le jeu de la vie ne fonctionne pas comme un jeu classique puisqu'il n'y a pas de joueur qui contrôle directement les cellules.

Le fonctionnement est assez simple :

- On crée une grille avec des cellules vivantes et mortes.
- On choisit une configuration de départ.
- On lance la simulation.
- On observe l'évolution des cellules au fil des générations.

Il est possible de créer différentes configurations pour observer les résultats et les comportements qu'elles peuvent produire.

## Les différentes formes de vie

Dans le jeu de la vie, il existe plusieurs types de configurations appelées motifs. Certaines restent immobiles, d'autres changent de forme ou se déplacent sur la grille.

#### Structures stables

Les structures stables sont des formes qui ne changent plus au fil des générations. Une fois créées, elles conservent toujours la même disposition.

**Exemple : le Block**

<p align="center">
  <img src="docs/images/Block.png" alt="Block">
</p>

> Source : https://fr.wikipedia.org/wiki/Bloc_%28jeu_de_la_vie%29

Il est composé de 4 cellules formant un carré. C'est l'une des structures stables les plus simples.

#### Oscillateurs

Les oscillateurs sont des formes qui changent régulièrement de configuration avant de revenir à leur état initial. Le nombre de générations nécessaires pour retrouver leur forme de départ correspond à leur période.

**Exemple : le Blinker**

<p align="center">
  <img src="docs/images/blinker.png" alt="Blinker">
</p>

> Source : https://www.paleotechnologist.net/?p=451

Il est composé de 3 cellules alignées. Il alterne entre une position horizontale et une position verticale. Sa période est de 2 générations.

#### Vaisseaux

Les vaisseaux sont des formes capables de se déplacer sur la grille tout en conservant leur configuration générale.

**Exemple : le Glider**

<p align="center">
  <img src="docs/images/Glider.png" alt="Glider">
</p>

> Source : https://www.reddit.com/r/place/comments/ttqkkj/id_love_to_see_a_glider_from_conways_game_of_life/

Il est composé de 5 cellules et se déplace en diagonale sur la grille au fil des générations.

#### Mathusalems

Les mathusalems sont de petites configurations qui évoluent pendant un grand nombre de générations avant de finir par se stabiliser ou disparaître.

**Exemple : le R-pentomino**

<p align="center">
  <img src="docs/images/Pentomino_R.png" alt="R-pentomino">
</p>

> Source : https://fr.wikipedia.org/wiki/Mathusalem_(automate_cellulaire)

Il est composé de seulement 5 cellules, mais son évolution dure 1 103 générations avant de se stabiliser.

#### Puffeurs

Les puffeurs sont des formes qui se déplacent sur la grille tout en laissant derrière elles des cellules et des structures. Ils produisent donc de nouveaux motifs au cours de leur déplacement.

#### Canons

Les canons sont des configurations capables de produire régulièrement d'autres formes de vie, généralement des vaisseaux.

**Exemple : le canon à planeurs de Gosper**

<p align="center">
  <img src="docs/images/Gosper%20Glider%20Gun.png" alt="Canon_Gosper">
</p>

> Source : https://www.researchgate.net/figure/The-Gosper-Glider-Gun-representing-scalable-growth-Source-Elaborated-for-this-study_fig3_399820995

Il produit un nouveau Glider toutes les 30 générations.

#### Jardins d'Éden

Les jardins d'Éden sont des configurations particulières qui ne peuvent pas être obtenues à partir d'une génération précédente. Elles n'ont donc aucun état antérieur possible.

#### Constructeurs universels

Les constructeurs universels sont des configurations complexes capables de construire d'autres structures dans le jeu de la vie.

Ils montrent que les règles du jeu peuvent permettre de reproduire des mécanismes proches de ceux d'un ordinateur.

#### Dimension et complexité

Le jeu de la vie peut être étudié selon plusieurs dimensions, notamment la taille de la grille, le nombre de cellules et la complexité des configurations.

Plusieurs éléments peuvent être observés :

- Le nombre de cellules nécessaires à la création d'une forme.
- Le nombre de générations nécessaires à son évolution.
- La vitesse de déplacement des vaisseaux.
- Les interactions entre plusieurs formes.

#### Questions mathématiques

Le jeu de la vie soulève également plusieurs questions mathématiques sur son fonctionnement et ses possibilités.

Par exemple :

- Est-ce qu'une configuration peut évoluer indéfiniment sans se stabiliser ?
- Existe-t-il une limite au nombre de formes possibles ?
- Peut-on réaliser des calculs informatiques avec le jeu de la vie ?
- Est-il possible de prévoir l'évolution d'une configuration ?

Ces questions montrent que le jeu de la vie, malgré ses règles simples, possède une grande complexité.

---

## Arborescence du projet

Le projet est organisé en plusieurs dossiers afin de séparer les fichiers d'en-tête, les fichiers sources, la documentation, les ressources graphiques et les sauvegardes de la simulation.

```text
Projet-POO/
│
├── include/
│   ├── Cellule.h
│   ├── Grille.h
│   ├── JeuDeLaVie.h
│   ├── RegleDuJeu.h
│   ├── GestionFichier.h
│   ├── InterfaceGraphique.h
│   └── TestUnitaire.h
│
├── src/
│   ├── Cellule.cpp
│   ├── Grille.cpp
│   ├── JeuDeLaVie.cpp
│   ├── RegleDuJeu.cpp
│   ├── GestionFichier.cpp
│   ├── InterfaceGraphique.cpp
│   └── TestUnitaire.cpp
│
├── docs/
│   ├── diagrammes/
│   └── images/
│       ├── Block.png
│       ├── blinker.png
│       ├── Glider.png
│       ├── Pentomino_R.png
│       └── Gosper Glider Gun.png
│
├── sauvegardes/
│   └── sauvegarde.txt
│
├── .vscode/
│   └── tasks.json
│
├── main.cpp
├── Makefile
├── .gitignore
└── README.md
```

### Rôle des différents dossiers et fichiers

| Dossier ou fichier | Description |
|---|---|
| `include/` | Contient les fichiers d'en-tête `.h` qui déclarent les classes et leurs méthodes. |
| `src/` | Contient les fichiers `.cpp` qui implémentent les différentes classes. |
| `docs/` | Regroupe la documentation et les diagrammes du projet. |
| `docs/images/` | Contient les images utilisées dans le README. |
| `sauvegardes/` | Contient les fichiers texte dans lesquels les états de la simulation sont enregistrés. |
| `.vscode/` | Contient la configuration de compilation de Visual Studio Code. |
| `main.cpp` | Point d'entrée du programme. |
| `Makefile` | Permet de compiler le projet à l'aide de commandes Make. |
| `.gitignore` | Définit les fichiers qui ne doivent pas être envoyés sur Git. |

### Sauvegarde de la simulation

À la fermeture de la fenêtre, le programme enregistre la dernière génération de la simulation dans le fichier `sauvegardes/sauvegarde.txt`.

Le fichier contient le numéro de génération, les dimensions de la grille et l'état de chaque cellule. Une cellule vivante est représentée par `1` et une cellule morte par `0`.

Les sauvegardes sont ajoutées à la fin du fichier afin de conserver les états enregistrés lors des différentes exécutions du programme.

Le programme actuel permet d'enregistrer la simulation, mais ne propose pas de recharger une sauvegarde pour reprendre une ancienne partie.

---

## Diagrammes du projet

Les diagrammes suivants présentent le fonctionnement général du programme, son architecture et les interactions entre ses différentes classes.

### 1. Diagramme d'activité

Ce diagramme représente les principales étapes du fonctionnement du jeu, depuis son initialisation jusqu'à la sauvegarde de la dernière génération lors de la fermeture de la fenêtre.

```mermaid
flowchart TD
    A([Début]) --> B[Initialisation du générateur aléatoire]
    B --> C[Création du JeuDeLaVie et du GestionFichier]
    C --> D[Initialisation de la grille]
    D --> E[Création de la fenêtre SFML]
    E --> F[Gestion des événements SFML]

    F --> G{Fenêtre toujours ouverte ?}
    G -->|Non| H[Sauvegarde de la dernière génération]
    H --> I([Fin])
    G -->|Oui| J[Affichage de la grille]
    J --> K[Comptage des voisines vivantes]
    K --> L[Application de la règle de Conway]
    L --> M[Calcul et mise à jour de la génération]
    M --> N[Attente de 150 ms]
    N --> F
```

### 2. Diagramme de classes

Ce diagramme présente les différentes classes du projet, leurs attributs, leurs méthodes et leurs relations.

```mermaid
classDiagram

    class Cellule {
        -vivante_ : bool
        +Cellule(vivante : bool = false)
        +estVivante() bool
        +setEtat(vivante : bool) void
    }

    class Grille {
        -largeur : int
        -hauteur : int
        -cellules : Cellule**
        +Grille(largeur : int, hauteur : int)
        +~Grille()
        +getLargeur() int
        +getHauteur() int
        +getCellule(x : int, y : int) Cellule&
        +getCellule(x : int, y : int) const Cellule&
        +setCellule(x : int, y : int, vivante : bool) void
    }

    class JeuDeLaVie {
        -grille : Grille
        -generation : int
        -regle : RegleConway
        +JeuDeLaVie(largeur : int, hauteur : int)
        +initialiser() void
        +calculerGenerationSuivante() void
        +reinitialiser() void
        +getGeneration() int
        +getGrille() Grille&
        +getGrille() const Grille&
    }

    class RegleDuJeu {
        <<abstract>>
        +calculerNouvelEtat(cellule : Cellule, voisinesVivantes : int) bool
    }

    class RegleConway {
        +calculerNouvelEtat(cellule : Cellule, nbVoisinsVivants : int) bool
    }

    class GestionFichier {
        +enregistrerGeneration(grille : Grille, generation : int) void
    }

    class InterfaceGraphique {
        -cellSize : int
        -gridWidth : int
        -gridHeight : int
        -window : sf::RenderWindow
        -grid : vector
        -initializeGrid() void
        -renderGrid() void
        +InterfaceGraphique()
        +lancer() void
    }

    class TestsUnitaires {
        <<namespace>>
        +executerTousLesTests() void
        +verifierGrilleAIteration(...) bool
        +testerOscillateurBlinker() void
        +testerStructureStableBlock() void
        +testerDeplacementGlider() void
        +testerBornesEtExceptions() void
    }

    Grille "1" *-- "1..*" Cellule : contient
    JeuDeLaVie "1" *-- "1" Grille : possède
    JeuDeLaVie "1" *-- "1" RegleConway : utilise
    RegleConway --|> RegleDuJeu : hérite
    GestionFichier ..> Grille : lit pour sauvegarder
    TestsUnitaires --> JeuDeLaVie : teste
    InterfaceGraphique ..> Grille : affichage indépendant
```

### 3. Diagramme de séquence

Ce diagramme représente les échanges entre les différentes parties du programme lors du lancement, de l'exécution et de la sauvegarde de la simulation.

```mermaid
sequenceDiagram
    actor Utilisateur
    participant M as Main
    participant SFML as Fenêtre SFML
    participant J as JeuDeLaVie
    participant G as Grille
    participant R as RegleConway
    participant GF as GestionFichier
    participant F as sauvegarde.txt

    Utilisateur ->> M : Lance le programme
    M ->> M : Initialise le générateur aléatoire
    M ->> J : Crée le jeu (80x80)
    M ->> GF : Crée le gestionnaire de fichiers
    M ->> J : initialiser()
    J ->> G : Initialise les cellules aléatoirement
    M ->> SFML : Crée la fenêtre

    loop Tant que la fenêtre est ouverte
        M ->> SFML : Vérifie les événements
        SFML -->> M : Retourne les événements

        alt L'utilisateur ferme la fenêtre
            M ->> SFML : close()
        else La fenêtre reste ouverte
            M ->> G : getGrille()
            M ->> M : renderGrille()
            M ->> SFML : Affiche la grille

            M ->> J : calculerGenerationSuivante()
            J ->> G : Récupère les cellules
            G -->> J : Renvoie leurs états
            J ->> R : calculerNouvelEtat()
            R -->> J : Renvoie le nouvel état
            J ->> G : Met à jour la grille

            M ->> M : Attend 150 ms
        end
    end

    M ->> GF : enregistrerGeneration(grille, generation)
    GF ->> G : Lit les dimensions et les cellules
    G -->> GF : Renvoie les informations de la grille
    GF ->> F : Écrit le numéro de génération et la grille
    GF -->> M : Sauvegarde terminée
    M -->> Utilisateur : Fin du programme
```

---

## Technologies utilisées

- **C++** : langage de programmation utilisé pour développer le moteur du jeu.
- **SFML** : bibliothèque graphique utilisée pour créer la fenêtre et afficher les cellules.
- **Git et GitHub** : outils utilisés pour le suivi des modifications et le travail collaboratif.
- **Visual Studio Code** : environnement de développement utilisé pour écrire et compiler le programme.

## Compilation du projet

Le projet utilise SFML 3 et nécessite un compilateur C++ compatible.

Depuis le dossier racine du projet, la compilation peut être effectuée avec :

```bash
make
```

Pour lancer le programme :

```bash
./jeu_gui
```

Pour nettoyer les fichiers générés lors de la compilation :

```bash
make clean
```
