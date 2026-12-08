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

## Arborescence du projet 