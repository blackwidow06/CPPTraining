# CPP01 — Mémoire et références

## 1. Allocation dynamique avec `new[]`

Dans l'exercice Horde, on devait créer plusieurs objets `Monster` dynamiquement.

```cpp
Monster* monsters = new Monster[count];
```

- `new[]` permet de créer un tableau d'objets dans le tas (*heap*).
- Le pointeur `Monster*` conserve l'adresse du premier élément.
- On accède aux objets avec `monsters[i]`.

Si `count` est inférieur ou égal à zéro, la fonction peut retourner `NULL`.

## 2. Construire une chaîne avec `std::ostringstream`

Pour donner un nom différent à chaque monstre, on a utilisé `std::ostringstream`.

```cpp
std::ostringstream oss;
oss << name << "_" << i;
std::string newName = oss.str();

monsters[i].setName(newName);
```

- `oss <<` permet d'assembler plusieurs éléments.
- `oss.str()` récupère le résultat sous forme de `std::string`.
- `setName()` permet de modifier le nom de l'objet.

Exemple : `Dustin_0`, `Dustin_1`, `Dustin_2`...

## 3. Prototypes et appels de fonctions

Avant d'utiliser une fonction dans `main.cpp`, il faut connaître son prototype.

```cpp
Monster* summonHorde(int count, std::string name);
```

- Le prototype indique le nom de la fonction, ses paramètres et son type de retour.
- Ici, la fonction retourne un pointeur `Monster*`, car elle renvoie l'adresse