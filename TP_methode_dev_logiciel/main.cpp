// Nom du projet : TP_methode_dev_logiciel
// Nom de l'auteur : Amaury Dudillieu Tison
// Date de creation : 12/12/2026
// Resume : menu principal donnant acces aux exercices 5 a 11 du TP.
//          L'argument --test-devinette lance directement la recette de
//          l'exercice 10 avec le nombre a deviner force a 3.
#include <cstring>
#include <iostream>

#include "exercices.h"

int main(int argc, char* argv[])
{
    // Mode recette de l'exercice 10 : nombre a deviner force (voir 10.4 du sujet)
    if (argc > 1 && std::strcmp(argv[1], "--test-devinette") == 0)
    {
        Exercice10Devinette(true);
        return 0;
    }

    int choix = -1;
    // Afficher le menu tant que l'utilisateur ne choisit pas 0 (quitter)
    while (choix != 0)
    {
        std::cout << "\n=== TP Methode de developpement logiciel ===\n";
        std::cout << "5  - Estimation du cout d'un abonnement telephonique\n";
        std::cout << "6  - Calcul de caisse\n";
        std::cout << "7  - Caractere et code ASCII\n";
        std::cout << "8  - Table des codes ASCII (32 a 127)\n";
        std::cout << "9  - Taille des variables\n";
        std::cout << "10 - Jeu de devinette\n";
        std::cout << "11 - Triangle d'etoiles\n";
        std::cout << "0  - Quitter\n";
        std::cout << "Votre choix : ";
        if (!(std::cin >> choix))
        {
            return 0; // fin de saisie (EOF)
        }

        switch (choix)
        {
        case 5:  Exercice5Abonnement();     break;
        case 6:  Exercice6Caisse();         break;
        case 7:  Exercice7CaractereAscii(); break;
        case 8:  Exercice8TableAscii();     break;
        case 9:  Exercice9TailleVariables(); break;
        case 10: Exercice10Devinette(false); break;
        case 11: Exercice11Triangle();      break;
        case 0:  std::cout << "Au revoir.\n"; break;
        default: std::cout << "Choix invalide.\n"; break;
        }
    }
    return 0;
}
