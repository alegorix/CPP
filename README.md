# 📘 Chapitre 1 : Les Fondamentaux du C++

Bienvenue dans ce premier module. Nous allons apprendre à communiquer avec l'ordinateur en utilisant le langage C++.

---

## 1. Introduction au langage
Le C++ est un langage **compilé**. Contrairement aux langages interprétés (comme Python), le code source que vous écrivez doit passer par un **compilateur** pour être transformé en un fichier exécutable.



## 2. Structure d'un programme
Tout programme C++ minimal ressemble à ceci :

```cpp
#include <iostream> 

int main() {
    std::cout << "Bonjour la classe !" << std::endl; 
    return 0; 
}
