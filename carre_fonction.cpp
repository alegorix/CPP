#include <iostream>

// 1. DÉFINITION de la fonction (au-dessus du main)
int calculerCarre(int nombre) {
    int resultat = nombre * nombre;
    return resultat; // On renvoie la valeur à celui qui a appelé la fonction
}

int main() {
    int n = 5;
    
    // 2. APPEL de la fonction
    int score = calculerCarre(n);
    
    std::cout << "Le carre de " << n << " est " << score << std::endl;
    
    return 0;
}