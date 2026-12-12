// Nom du projet : TP_methode_dev_logiciel
// Nom de l'auteur : Amaury Dudillieu Tison
// Date de creation : 12/12/2026
// Resume : exercice 9 - taille en octets des types char, bool, int,
//          float et double sur la machine (operateur sizeof).
#include <iostream>

#include "exercices.h"

void Exercice9TailleVariables()
{
    // Afficher la taille en octets de chaque type demande, avec sizeof
    std::cout << "Taille des variables sur cette machine :\n";
    std::cout << "char   : " << sizeof(char) << " octet(s)\n";
    std::cout << "bool   : " << sizeof(bool) << " octet(s)\n";
    std::cout << "int    : " << sizeof(int) << " octet(s)\n";
    std::cout << "float  : " << sizeof(float) << " octet(s)\n";
    std::cout << "double : " << sizeof(double) << " octet(s)\n";
}
