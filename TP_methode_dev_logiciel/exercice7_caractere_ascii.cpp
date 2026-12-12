// Nom du projet : TP_methode_dev_logiciel
// Nom de l'auteur : Amaury Dudillieu Tison
// Date de creation : 12/12/2026
// Resume : exercice 7 - affichage d'un caractere et de son code ASCII
//          en decimal et en hexadecimal.
#include <iostream>

#include "exercices.h"

void Exercice7CaractereAscii()
{
    // Declaration de la variable caractere
    char caractere = '\0';

    // Demander a l'utilisateur de saisir un caractere
    std::cout << "Saisissez un caractere : ";
    std::cin >> caractere;

    // Convertir le caractere en nombre entier (son code ASCII)
    int codeAscii = static_cast<unsigned char>(caractere);

    // Afficher le caractere, son code decimal puis son code hexadecimal
    std::cout << "Caractere : " << caractere << "\n";
    std::cout << "Code ASCII decimal : " << std::dec << codeAscii << "\n";
    std::cout << "Code ASCII hexadecimal : 0x" << std::hex << std::uppercase
              << codeAscii << std::dec << std::nouppercase << "\n";
}
