// Nom du projet : TP_methode_dev_logiciel
// Nom de l'auteur : Amaury Dudillieu Tison
// Date de creation : 12/12/2026
// Resume : exercice 8 - table des codes ASCII de 32 a 127 inclus,
//          boucle avec une variable de type caractere.
#include <iostream>

#include "exercices.h"

void Exercice8TableAscii()
{
    // Afficher l'en-tete du tableau
    std::cout << "Code decimal\tCode hexadecimal\tCaractere\n";

    // Pour chaque caractere de code 32 a 127 inclus (variable de type char) :
    for (char caractere = 32; static_cast<unsigned char>(caractere) <= 127; caractere++)
    {
        int codeAscii = static_cast<unsigned char>(caractere);
        //   Afficher le code decimal, le code hexadecimal et le caractere
        std::cout << std::dec << codeAscii << "\t\t0x"
                  << std::hex << std::uppercase << codeAscii
                  << std::dec << std::nouppercase << "\t\t\t";
        //   Le code 127 (DEL) et le code 32 (espace) ne sont pas affichables
        //   directement : on les nomme pour que la ligne reste lisible
        if (codeAscii == 32)
        {
            std::cout << "(espace)\n";
        }
        else if (codeAscii == 127)
        {
            std::cout << "(DEL, non affichable)\n";
        }
        else
        {
            std::cout << caractere << "\n";
        }
        //   Sortie de boucle : eviter le depassement du char signe apres 127
        if (codeAscii == 127)
        {
            break;
        }
    }
}
