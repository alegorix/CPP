# 📘 Cours basique de C++

Ce cours est une **introduction simple et progressive au langage C++**, idéale pour les débutants. Le contenu est rédigé en **Markdown**, prêt à être utilisé sur **GitHub**.

---

## 🧠 Qu'est-ce que le C++ ?

Le **C++** est un langage de programmation **compilé**, **rapide** et **polyvalent**, utilisé pour :

* Les logiciels systèmes
* Les jeux vidéo
* Les applications desktop
* L'embarqué
* Les moteurs graphiques

Il est basé sur le langage **C** et ajoute la **programmation orientée objet**.

---

## 🛠️ Installation

### Linux (Ubuntu / Debian)

```bash
sudo apt update
sudo apt install g++
```

### Windows

* Installer **MinGW** ou **Visual Studio**

### macOS

```bash
brew install gcc
```

Vérification :

```bash
g++ --version
```

---

## 👋 Premier programme : Hello World

```cpp
#include <iostream>

int main() {
    std::cout << "Hello World !" << std::endl;
    return 0;
}
```

### Compilation et exécution

```bash
g++ main.cpp -o main
./main
```

---

## 🔤 Variables et types

```cpp
int age = 30;
float taille = 1.75;
double poids = 70.5;
bool majeur = true;
char lettre = 'A';
std::string nom = "Alex";
```

---

## ➕ Opérateurs

```cpp
int a = 10, b = 3;

int somme = a + b;
int diff = a - b;
int prod = a * b;
int div = a / b;
int mod = a % b;
```

---

## 🔀 Conditions

```cpp
if (age >= 18) {
    std::cout << "Majeur";
} else {
    std::cout << "Mineur";
}
```

### Switch

```cpp
switch (age) {
    case 18:
        std::cout << "Juste majeur";
        break;
    default:
        std::cout << "Autre âge";
}
```

---

## 🔁 Boucles

### Boucle for

```cpp
for (int i = 0; i < 5; i++) {
    std::cout << i << std::endl;
}
```

### Boucle while

```cpp
int i = 0;
while (i < 5) {
    std::cout << i << std::endl;
    i++;
}
```

---

## 🧩 Fonctions

```cpp
int addition(int a, int b) {
    return a + b;
}

int main() {
    std::cout << addition(2, 3);
}
```

---

## 📦 Tableaux

```cpp
int notes[3] = {10, 15, 18};

for (int i = 0; i < 3; i++) {
    std::cout << notes[i] << std::endl;
}
```

---

## 🧱 Programmation Orientée Objet (POO)

### Classe simple

```cpp
class Personne {
public:
    std::string nom;
    int age;

    void presentation() {
        std::cout << "Je m'appelle " << nom << " et j'ai " << age << " ans";
    }
};
```

### Utilisation

```cpp
Personne p;
p.nom = "Alex";
p.age = 30;
p.presentation();
```

---

## 🔐 Encapsulation

```cpp
class Compte {
private:
    double solde;

public:
    void setSolde(double s) {
        solde = s;
    }

    double getSolde() {
        return solde;
    }
};
```

---

## 🧠 Pointeurs (bases)

```cpp
int a = 10;
int* p = &a;

std::cout << *p; // affiche 10
```

---

## 📂 Fichiers

```cpp
#include <fstream>

std::ofstream fichier("test.txt");
fichier << "Bonjour fichier";
fichier.close();
```

---

## 🚀 Bonnes pratiques

* Toujours initialiser ses variables
* Utiliser `const` quand possible
* Nommer clairement les variables
* Indenter son code

---

## 📚 Aller plus loin

* STL (`vector`, `map`, `list`)
* Gestion mémoire (`new`, `delete`)
* Héritage et polymorphisme
* Templates

---

## ✅ Conclusion

Ce cours couvre les **bases essentielles du C++**. Il constitue une excellente fondation pour aller vers des projets plus complexes.

💡 *Idéal pour un dépôt GitHub pédagogique.*
