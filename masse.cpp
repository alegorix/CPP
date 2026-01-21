#include <iostream>
#include <string>

int main() {
    // 1. Déclaration des variables
    std::string nom;
    double poids;
    double taille;

    // 2. Interaction avec l'utilisateur
    std::cout << "Entrez votre nom : ";
    std::cin >> nom;

    std::cout << "Entrez votre poids (en kg) : ";
    std::cin >> poids;

    std::cout << "Entrez votre taille (en metres, ex: 1.75) : ";
    std::cin >> taille;

    // 3. Calcul de l'IMC
    // Formule : poids / (taille * taille)
    double imc = poids / (taille * taille);

    // 4. Affichage du résultat
    std::cout << "Bonjour " << nom << " !" << std::endl;
    std::cout << "Votre IMC est de : " << imc << std::endl;

    return 0;
}