#include <iostream>
#include <ctime>   // Permet d'accéder à l'horloge système
#include <cstdlib> // Contient les fonctions rand (aléatoire) et srand

int main() {
    /* INITIALISATION DU NOMBRE ALÉATOIRE
       L'ordinateur ne sait pas créer de "vrai" hasard. 
       On utilise l'heure actuelle comme base (graine) pour que le 
       nombre soit différent à chaque démarrage.
    */
    std::srand(std::time(0)); 
    
    // rand() % 100 donne un nombre entre 0 et 99. Le +1 décale à [1 - 100].
    int nombreSecret = std::rand() % 100 + 1; 
    
    int tentative = 0;      // Compteur pour savoir combien de coups ont été joués
    int essaiUtilisateur = 0; // Variable qui stockera la réponse du joueur
    int maxEssais = 10;     // Limite de tentatives pour corser le jeu

    std::cout << "--- BIENVENUE AU JEU DU PLUS OU MOINS ---" << std::endl;
    std::cout << "J'ai choisi un nombre entre 1 et 100." << std::endl;
    std::cout << "Vous avez " << maxEssais << " essais !" << std::endl;

    /* LA BOUCLE DE JEU (while)
       On continue tant que :
       1. L'utilisateur n'a pas trouvé le nombre
       2. ET qu'il lui reste des essais
    */
    while (essaiUtilisateur != nombreSecret && tentative < maxEssais) {
        std::cout << "\nEssai " << tentative + 1 << "/" << maxEssais << " : ";
        std::cin >> essaiUtilisateur;
        
        tentative++; // On incrémente le compteur : tentative = tentative + 1

        if (essaiUtilisateur < nombreSecret) {
            std::cout << "C'est PLUS !" << std::endl;
        } 
        else if (essaiUtilisateur > nombreSecret) {
            std::cout << "C'est MOINS !" << std::endl;
        } 
        else {
            // Si ce n'est ni plus, ni moins, c'est que c'est égal !
            std::cout << "BRAVO ! Vous avez trouve en " << tentative << " coups." << std::endl;
        }
    }

    // VERIFICATION DE LA VICTOIRE OU DÉFAITE
    if (essaiUtilisateur != nombreSecret) {
        std::cout << "\nDommage ! Vous avez atteint la limite de " << maxEssais << " essais." << std::endl;
        std::cout << "Le nombre secret etait : " << nombreSecret << std::endl;
    }

    return 0;
}