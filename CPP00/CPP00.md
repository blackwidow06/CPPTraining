# CPP00 Training — Adventurer

## 1. Classes et objets

Une **classe** est un modèle qui définit les attributs et les méthodes d'un objet.

Un **objet** est une instance de cette classe.

```cpp
Adventurer hero("Gareth");
```

Ici, on crée un objet `hero` à partir de la classe `Adventurer`.

## 2. Encapsulation

L'encapsulation permet de protéger les données d'une classe.

- `private` : accessible uniquement depuis la classe.
- `public` : accessible depuis l'extérieur de la classe.

```cpp
class Adventurer
{
private:
    std::string name;
    int level;

public:
    std::string getName() const;
    int getLevel() const;
};
```

On utilise des **getters** pour récupérer les valeurs des attributs sans y accéder directement.

```cpp
std::cout << hero.getName() << std::endl;
```

## 3. Constructeurs et destructeurs

Le **constructeur** est appelé automatiquement lors de la création d'un objet. Il permet d'initialiser ses attributs.

```cpp
Adventurer::Adventurer(std::string name)
    : name(name), level(1)
{
}
```

La liste d'initialisation (`: name(name), level(1)`) permet d'initialiser directement les attributs.

Le **destructeur** est appelé automatiquement lorsque l'objet est détruit.

```cpp
Adventurer::~Adventurer()
{
    std::cout << name << " quitte la guilde" << std::endl;
}
```

## 4. Séparation des fichiers `.hpp` et `.cpp`

En C++, on sépare généralement la déclaration d'une classe de son implémentation.

- `.hpp` : déclaration de la classe, attributs et prototypes des méthodes.
- `.cpp` : définition des méthodes et leur fonctionnement.

Exemple de déclaration :

```cpp
// Adventurer.hpp
int getLevel() const;
```

Exemple de définition :

```cpp
// Adventurer.cpp
int Adventurer::getLevel() const
{
    return level;
}
```

L'opérateur `::` permet ici de préciser que `getLevel()` appartient à la classe `Adventurer`.

## 5. Méthodes `static` et attributs statiques

Un membre `static` appartient à la classe et non à un objet en particulier.

Il est partagé entre toutes les instances de la classe.

Exemple : compter le nombre d'aventuriers.

```cpp
class Adventurer
{
private:
    static int memberCount;

public:
    static int getMemberCount();
};
```

On définit l'attribut statique une seule fois dans le `.cpp` :

```cpp
int Adventurer::memberCount = 0;
```

Une méthode statique peut être appelée directement avec le nom de la classe :

```cpp
std::cout << Adventurer::getMemberCount() << std::endl;
```

Elle ne nécessite donc pas de créer un objet pour être appelée.

## 6. Portée et durée de vie des objets

La durée de vie d'un objet dépend de sa portée.

```cpp
{
    Adventurer elara("Elara");
    std::cout << Adventurer::getMemberCount() << std::endl;
}
// Elara est détruite ici.
```

Lorsque l'exécution quitte le bloc `{}`, l'objet `elara` est automatiquement détruit et son destructeur est appelé.

C'est notamment utile pour gérer un compteur d'objets avec un membre `static`.

## 7. Saisie utilisateur et création d'objets

`std::getline()` permet de récupérer une ligne complète saisie par l'utilisateur.

```cpp
std::string name;

std::getline(std::cin, name);
```

On peut ensuite transmettre cette variable au constructeur :

```cpp
Adventurer hero(name);
```

Le constructeur reçoit la valeur actuelle de `name` pour initialiser l'objet.

**Attention :** modifier `name` après la création de `hero` ne modifie pas automatiquement le nom de l'aventurier.

```cpp
std::string name = "Maeva";
Adventurer hero(name);

name = "Arthur";

std::cout << hero.getName() << std::endl;
```

Résultat :

```text
Maeva
```

L'objet conserve la valeur reçue lors de sa création.

---

## À retenir

- Une classe définit la structure d'un objet.
- L'encapsulation protège les attributs.
- Le constructeur initialise un objet et le destructeur accompagne sa destruction.
- Les fichiers `.hpp` et `.cpp` séparent déclaration et implémentation.
- `static` permet de partager un membre entre toutes les instances.
- La portée détermine la durée de vie d'un objet.
- Une variable doit être explicitement transmise à un constructeur ou à une méthode pour être utilisée par l'objet.
