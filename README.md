*This project has been created as part of the 42 curriculum by leolefeb, timbert.*

# push_swap

## Description

L'objectif de ce projet est d'écrire un programme, `push_swap`, qui trie une liste de nombres entiers passés en arguments, en utilisant le moins d'opérations possible et en respectant des règles précises.

Nous disposons de deux piles (*stacks*) : la pile A contient au départ tous les nombres, la pile B est vide. Le programme affiche sur la sortie standard la suite d'opérations qui trie la pile A, du plus petit au plus grand.

### Opérations

| Opération | Effet |
|---|---|
| `sa` / `sb` | Échange les deux éléments du haut de la pile A / B. Sans effet s'il y en a moins de deux. |
| `ss` | `sa` et `sb` en même temps. |
| `pa` | Déplace l'élément en haut de la pile B vers le haut de la pile A. Sans effet si B est vide. |
| `pb` | Déplace l'élément en haut de la pile A vers le haut de la pile B. Sans effet si A est vide. |
| `ra` / `rb` | Décale tous les éléments de la pile A / B d'un cran vers le haut : le premier devient le dernier. |
| `rr` | `ra` et `rb` en même temps. |
| `rra` / `rrb` | Décale tous les éléments de la pile A / B d'un cran vers le bas : le dernier devient le premier. |
| `rrr` | `rra` et `rrb` en même temps. |

### Stratégies

Les complexités sont exprimées en nombre d'opérations générées.

| Option | Stratégie | Complexité |
|---|---|---|
| `--simple` | selection sort | O(n²) |
| `--medium` | butterfly sort | O(n√n) |
| `--complex` | radix sort | O(n log n) |
| `--adaptive` (par défaut) | Choisit l'une des trois selon le désordre | Variable |

Le désordre de la pile, compris entre 0 et 1, est calculé avant le tri :

- désordre < 0,2 : stratégie simple ;
- 0,2 ≤ désordre < 0,5 : stratégie medium ;
- désordre ≥ 0,5 : stratégie complex.

### Mode benchmark

L'option `--bench` affiche sur la sortie d'erreur (`stderr`) le désordre de la pile, la stratégie utilisée et sa complexité théorique, le nombre total d'opérations et le détail par opération.

### Gestion des erreurs

Si un argument n'est pas un entier valide, dépasse les limites d'un `int` ou apparaît en double, le programme affiche `Error` sur `stderr`.

### Bonus : checker

Le programme `checker` vérifie le résultat de `push_swap`. Il prend la même liste de nombres en arguments, lit les opérations sur l'entrée standard et les exécute.

Il affiche `OK` si, à la fin, la pile A est triée et la pile B est vide, et `KO` sinon. En cas d'argument ou d'opération invalide, il affiche `Error` sur `stderr`.

## Instructions

```bash
make          # compile push_swap
make bonus    # compile checker

./push_swap 4 2 5 1 3
./push_swap --complex --bench 4 2 5 1 3
ARG="4 2 5 1 3"; ./push_swap $ARG | ./checker $ARG
```

## Choix des algorithmes

### Simple : tri par sélection, O(n²)
Le minimum de A est amené en haut avec `ra` ou `rra`, puis poussé dans B.
Une fois A vidée, tout est renvoyé avec `pa`.

### Medium : butterfly sort, O(n√n)
Les nombres sont remplacés par leur rang, puis poussés dans B par tranches (chunks) successives d'environ 2√n éléments. La moitié basse de chaque tranche est placée en bas de B (`pb` puis `rb`) et la moitiée haute en haut de B (`pb`), ce qui donne à B une forme de « papillon ».
Enfin, on amène à chaque fois le plus grand élément de B en haut avant de
faire `pa`.

### Complex : radix sort binaire, O(n log n)
Les nombres sont remplacés par leur rang (de 0 à n-1), puis triés bit par bit,
du poids faible au poids fort. Pour chaque bit, les éléments dont le bit vaut 0
sont poussés dans B (`pb`), les autres restent dans A (`ra`), puis B est
renvoyée dans A (`pa`).

## Contributions

- **leolefeb** : parsing, gestion des erreurs, calcul du désordre, algorithme complex.
- **timbert** : algorithmes simple et medium, mode benchmark, checker.
- **en commun** : relecture du code et correction de bugs.

## Ressources

- Sujet du projet push_swap (intranet 42)
- [Tri par sélection](https://fr.wikipedia.org/wiki/Tri_par_s%C3%A9lection) (Wikipédia)
- [Tri par base (radix sort)](https://fr.wikipedia.org/wiki/Tri_par_base) (Wikipédia)
- [Notation grand O](https://fr.wikipedia.org/wiki/Comparaison_asymptotique) (Wikipédia)

### Utilisation de l'IA : 

- Explication de concepts
- Relecture et correction du README
