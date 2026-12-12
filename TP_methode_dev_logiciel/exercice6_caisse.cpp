// Nom du projet : TP_methode_dev_logiciel
// Nom de l'auteur : Amaury Dudillieu Tison
// Date de creation : 12/12/2026
// Resume : exercice 6 - calcul de caisse (pieces de 1c a 2 euros)
//          + supplement 2 (toutes les manieres d'obtenir 1 euro avec
//          des pieces de 2c, 5c et 10c).
#include <iomanip>
#include <iostream>

#include "exercices.h"

void Exercice6Caisse()
{
    // Declaration des valeurs des pieces en centimes (entiers : aucun arrondi)
    const int valeursCentimes[8] = {1, 2, 5, 10, 20, 50, 100, 200};
    const char* nomsPieces[8] = {"1c", "2c", "5c", "10c", "20c", "50c", "1E", "2E"};

    // Declaration du tableau des nombres de pieces et du total en centimes
    int nombresPieces[8] = {0};
    int totalCentimes = 0;

    // Affichage d'un message d'accueil
    std::cout << "Calcul de caisse : saisissez le nombre de pieces de chaque valeur.\n";

    // Pour chaque valeur de piece :
    for (int i = 0; i < 8; i++)
    {
        //   Demander le nombre de pieces de cette valeur
        std::cout << "Nombre de pieces de " << nomsPieces[i] << " : ";
        std::cin >> nombresPieces[i];
        //   Ajouter au total : nombre de pieces * valeur de la piece
        totalCentimes += nombresPieces[i] * valeursCentimes[i];
    }

    // Afficher le montant total de la caisse en euros et centimes
    std::cout << "Montant total de la caisse : " << totalCentimes / 100 << "."
              << std::setw(2) << std::setfill('0') << totalCentimes % 100
              << std::setfill(' ') << " euros (" << totalCentimes << " centimes)\n";

    // Supplement 2 : toutes les manieres d'obtenir 1 euro (100 centimes)
    // avec des pieces de 2c, 5c et 10c
    std::cout << "\nToutes les manieres d'obtenir 1 euro avec des pieces de 2c, 5c et 10c :\n";
    int nombrePossibilites = 0;
    // Pour chaque nombre possible de pieces de 10c (de 0 a 10) :
    for (int pieces10c = 0; pieces10c * 10 <= 100; pieces10c++)
    {
        //   Pour chaque nombre possible de pieces de 5c :
        for (int pieces5c = 0; pieces10c * 10 + pieces5c * 5 <= 100; pieces5c++)
        {
            //     Le reste doit etre obtenu avec des pieces de 2c :
            int resteCentimes = 100 - pieces10c * 10 - pieces5c * 5;
            //     Si le reste est divisible par 2, la combinaison est valable
            if (resteCentimes % 2 == 0)
            {
                int pieces2c = resteCentimes / 2;
                nombrePossibilites++;
                std::cout << "1 euro =";
                if (pieces2c > 0)  std::cout << " " << pieces2c << " X 2c";
                if (pieces5c > 0)  std::cout << " " << pieces5c << " X 5c";
                if (pieces10c > 0) std::cout << " " << pieces10c << " X 10c";
                std::cout << "\n";
            }
        }
    }
    // Afficher le nombre de possibilites trouvees
    std::cout << "Nombre de possibilites : " << nombrePossibilites << "\n";
}
