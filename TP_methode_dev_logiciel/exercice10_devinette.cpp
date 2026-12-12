// Nom du projet : TP_methode_dev_logiciel
// Nom de l'auteur : Amaury Dudillieu Tison
// Date de creation : 12/12/2026
// Resume : exercice 10 - jeu de devinette (nombre pseudo-aleatoire avec rand())
//          + supplement 3 (interface conviviale, nombre de coups, score,
//          comparaison au maximum theorique, choix de la difficulte).
//          En mode recette, le nombre a deviner est force a 3 entre 1 et 8.
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <iostream>

#include "exercices.h"

void Exercice10Devinette(bool modeTestRecette)
{
    // Declaration des variables
    int valeurMax = 0;       // borne haute choisie par le joueur
    int nombreADeviner = 0;  // nombre choisi par le programme
    int proposition = -1;    // nombre propose par le joueur
    int nombreCoups = 0;     // nombre de propositions faites

    // Affichage d'un message d'accueil ludique
    std::cout << "=== Jeu de devinette ===\n";
    std::cout << "Je choisis un nombre au hasard, a vous de le deviner !\n";

    if (modeTestRecette)
    {
        // Mode recette (sujet 10.3/10.4) : forcer la valeur du nombre a deviner
        valeurMax = 8;
        nombreADeviner = 3;
        std::cout << "(Mode recette : nombre a deviner force, entre 1 et 8)\n";
    }
    else
    {
        // Supplement 3 : choix de la difficulte (plage du nombre a deviner)
        int difficulte = 0;
        std::cout << "Choisissez la difficulte :\n";
        std::cout << "1 - Facile    (nombre entre 0 et 10)\n";
        std::cout << "2 - Moyen     (nombre entre 0 et 50)\n";
        std::cout << "3 - Difficile (nombre entre 0 et 100)\n";
        std::cout << "4 - Personnalise (vous choisissez la valeur maximale)\n";
        std::cout << "Votre choix : ";
        std::cin >> difficulte;

        switch (difficulte)
        {
        case 1: valeurMax = 10;  break;
        case 2: valeurMax = 50;  break;
        case 3: valeurMax = 100; break;
        default:
            // Demander au joueur la valeur maximale du nombre a deviner
            std::cout << "Valeur maximale du nombre a deviner : ";
            std::cin >> valeurMax;
            break;
        }

        // Initialiser le generateur pseudo-aleatoire avec l'heure courante
        std::srand(static_cast<unsigned int>(std::time(nullptr)));
        // Choisir le nombre a deviner entre 0 et valeurMax inclus avec rand()
        nombreADeviner = std::rand() % (valeurMax + 1);
        std::cout << "Le nombre a deviner est compris entre 0 et " << valeurMax << ".\n";
    }

    // Repeter tant que le joueur n'a pas trouve le nombre
    while (proposition != nombreADeviner)
    {
        //   Demander une proposition au joueur
        std::cout << "Votre proposition : ";
        if (!(std::cin >> proposition))
        {
            return; // fin de saisie (EOF)
        }
        nombreCoups++;

        //   Comparer la proposition au nombre a deviner et indiquer le resultat
        if (proposition < nombreADeviner)
        {
            std::cout << "Trop petit ! Le nombre a deviner est plus grand.\n";
        }
        else if (proposition > nombreADeviner)
        {
            std::cout << "Trop grand ! Le nombre a deviner est plus petit.\n";
        }
    }

    // Le joueur a trouve : afficher le nombre de coups et le score final
    std::cout << "Bravo ! Vous avez trouve le nombre " << nombreADeviner
              << " en " << nombreCoups << " coup(s).\n";

    // Supplement 3 : nombre de coups maximum theorique (methode dichotomique)
    // Pour N valeurs possibles, il faut au plus ceil(log2(N + 1)) propositions.
    int nombreValeurs = modeTestRecette ? 8 : valeurMax + 1;
    int coupsMaxTheorique =
        static_cast<int>(std::ceil(std::log2(nombreValeurs + 1)));
    std::cout << "Nombre de coups maximum theorique (dichotomie) : "
              << coupsMaxTheorique << "\n";
    if (nombreCoups < coupsMaxTheorique)
    {
        std::cout << "Excellent : moins de coups que le maximum theorique !\n";
    }
    else if (nombreCoups == coupsMaxTheorique)
    {
        std::cout << "Bien : exactement le maximum theorique.\n";
    }
    else
    {
        std::cout << "Plus de coups que le maximum theorique : "
                     "essayez la methode dichotomique (couper l'intervalle en deux).\n";
    }

    // Score final : 100 points si trouve en 1 coup, decroissant ensuite
    int score = 100 / nombreCoups;
    std::cout << "Score final : " << score << " point(s).\n";
}
