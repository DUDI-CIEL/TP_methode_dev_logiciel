// Nom du projet : TP_methode_dev_logiciel
// Nom de l'auteur : Amaury Dudillieu Tison
// Date de creation : 12/12/2026
// Resume : exercice 11 - triangle d'etoiles, deux versions :
//          version 1 : deux boucles imbriquees, affichage au fur et a mesure ;
//          version 2 : une seule boucle, memorisation dans un tableau de
//          chaines de caracteres (strncat_s sous Visual Studio).
//          + supplement 4 : triangle isocele, rectangle plein ou vide.
#include <cstring>
#include <iostream>

#include "exercices.h"

namespace
{
// Ajoute une etoile a la fin d'une chaine.
// Sous Visual Studio on utilise strncat_s (demande par le sujet) ;
// strncat_s n'existant pas sous Linux/g++, on utilise strncat a la place.
void AjouterEtoile(char* chaine, std::size_t tailleChaine)
{
#ifdef _MSC_VER
    strncat_s(chaine, tailleChaine, "*", 1);
#else
    (void)tailleChaine;
    const char* etoile = "*";
    std::strncat(chaine, etoile, 1);
#endif
}
} // namespace

void Exercice11Triangle()
{
    const int tailleMax = 100;
    int taille = 0;

    // Demander a l'utilisateur la taille du triangle
    std::cout << "Taille du triangle (1 a " << tailleMax << ") : ";
    std::cin >> taille;
    if (taille < 1 || taille > tailleMax)
    {
        std::cout << "Taille invalide.\n";
        return;
    }

    // ---- Version 1 : deux boucles imbriquees, pas de memorisation ----
    std::cout << "\nVersion 1 (deux boucles imbriquees) :\n";
    // Pour chaque ligne numero ligne (de 1 a taille) :
    for (int ligne = 1; ligne <= taille; ligne++)
    {
        //   Afficher ligne etoiles sur la ligne
        for (int colonne = 0; colonne < ligne; colonne++)
        {
            std::cout << "*";
        }
        //   Passer a la ligne suivante
        std::cout << "\n";
    }

    // ---- Version 2 : une seule boucle, memorisation dans un tableau ----
    std::cout << "\nVersion 2 (une boucle, tableau de chaines) :\n";
    // Declarer un tableau de chaines de caracteres, initialise a vide
    static char triangle[tailleMax][tailleMax + 1];
    for (int i = 0; i < tailleMax; i++)
    {
        triangle[i][0] = '\0';
    }
    // Pour chaque ligne numero ligne (de 0 a taille - 1) :
    for (int ligne = 0; ligne < taille; ligne++)
    {
        //   La ligne contient une etoile de plus que la precedente :
        //   recopier la ligne precedente puis ajouter une etoile (strncat_s)
        if (ligne > 0)
        {
#ifdef _MSC_VER
            strcpy_s(triangle[ligne], sizeof(triangle[ligne]), triangle[ligne - 1]);
#else
            std::strncpy(triangle[ligne], triangle[ligne - 1],
                         sizeof(triangle[ligne]) - 1);
            triangle[ligne][sizeof(triangle[ligne]) - 1] = '\0';
#endif
        }
        AjouterEtoile(triangle[ligne], sizeof(triangle[ligne]));
        //   Afficher la ligne memorisee
        std::cout << triangle[ligne] << "\n";
    }

    // ---- Supplement 4 : choix de la forme ----
    int forme = 0;
    std::cout << "\nSupplement : choisissez une forme a afficher :\n";
    std::cout << "1 - Triangle isocele\n";
    std::cout << "2 - Rectangle plein\n";
    std::cout << "3 - Rectangle vide\n";
    std::cout << "0 - Aucune\n";
    std::cout << "Votre choix : ";
    std::cin >> forme;

    if (forme == 1)
    {
        // Triangle isocele de hauteur taille : ligne i = (taille-i) espaces
        // puis (2*i - 1) etoiles
        for (int ligne = 1; ligne <= taille; ligne++)
        {
            for (int espace = 0; espace < taille - ligne; espace++)
            {
                std::cout << " ";
            }
            for (int colonne = 0; colonne < 2 * ligne - 1; colonne++)
            {
                std::cout << "*";
            }
            std::cout << "\n";
        }
    }
    else if (forme == 2 || forme == 3)
    {
        int largeur = 0;
        int hauteur = 0;
        std::cout << "Largeur du rectangle : ";
        std::cin >> largeur;
        std::cout << "Hauteur du rectangle : ";
        std::cin >> hauteur;
        // Pour chaque ligne du rectangle :
        for (int ligne = 0; ligne < hauteur; ligne++)
        {
            for (int colonne = 0; colonne < largeur; colonne++)
            {
                // Rectangle vide : etoiles seulement sur le contour
                bool contour = (ligne == 0 || ligne == hauteur - 1 ||
                                colonne == 0 || colonne == largeur - 1);
                std::cout << ((forme == 2 || contour) ? "*" : " ");
            }
            std::cout << "\n";
        }
    }
}
