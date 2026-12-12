// Nom du projet : TP_methode_dev_logiciel
// Nom de l'auteur : Amaury Dudillieu Tison
// Date de creation : 12/12/2026
// Resume : exercice 5 - estimation du cout d'un abonnement telephonique
//          (forfaits A et B) + supplement 1 (cout relatif en pourcent,
//          tabulation avec setw(), setprecision()).
#include <iomanip>
#include <iostream>

#include "exercices.h"

void Exercice5Abonnement()
{
    // Declaration et initialisation des constantes (tarifs des forfaits)
    const double abonnementA = 2.0;   // euros par mois
    const double tarifAppelA = 0.3;   // euros par minute
    const double tarifSmsA = 0.1;     // euros par SMS
    const double abonnementB = 4.0;   // euros par mois
    const double tarifAppelB = 0.2;   // euros par minute
    const double tarifSmsB = 0.088;   // euros par SMS

    // Declaration des autres variables (duree des appels, nombre de SMS, couts)
    int dureeAppels = 0;   // minutes par mois (nombre entier, contrainte du sujet)
    int nombreSms = 0;     // SMS par mois
    char reponse = 'O';    // reponse a "recommencer ?" (O/N)

    // Affichage d'un message d'accueil
    std::cout << "Bienvenue dans l'estimation du cout de communication.\n";
    std::cout << "Saisissez votre consommation mensuelle.\n";

    // Repeter l'estimation tant que l'abonne repond O
    while (reponse == 'O' || reponse == 'o')
    {
        // Saisie de la duree d'appel en minutes
        std::cout << "Duree d'appel par mois (minutes) : ";
        std::cin >> dureeAppels;

        // Saisie du nombre de SMS envoyes par mois
        std::cout << "Nombre de SMS envoyes par mois : ";
        std::cin >> nombreSms;

        // Calcul du cout total de chaque forfait :
        // coutTotal = abonnement + dureeAppels * tarifAppel + nombreSms * tarifSms
        double coutAppelsA = dureeAppels * tarifAppelA;
        double coutSmsA = nombreSms * tarifSmsA;
        double coutTotalA = abonnementA + coutAppelsA + coutSmsA;
        double coutAppelsB = dureeAppels * tarifAppelB;
        double coutSmsB = nombreSms * tarifSmsB;
        double coutTotalB = abonnementB + coutAppelsB + coutSmsB;

        // Supplement 1 : cout relatif (en pourcent du total) des appels et des SMS
        // (on ajoute aussi la part de l'abonnement pour que le total fasse 100 %)
        double pourcentAbonnementA = 100.0 * abonnementA / coutTotalA;
        double pourcentAppelsA = 100.0 * coutAppelsA / coutTotalA;
        double pourcentSmsA = 100.0 * coutSmsA / coutTotalA;
        double pourcentAbonnementB = 100.0 * abonnementB / coutTotalB;
        double pourcentAppelsB = 100.0 * coutAppelsB / coutTotalB;
        double pourcentSmsB = 100.0 * coutSmsB / coutTotalB;

        // Affichage des resultats dans un tableau tabule a droite avec setw()
        // Les couts sont affiches au centime pres : fixed + setprecision(2)
        std::cout << std::fixed << std::setprecision(2);
        std::cout << std::left << std::setw(16) << "Poste"
                  << std::right << std::setw(14) << "Forfait A"
                  << std::setw(14) << "Forfait B" << "\n";
        std::cout << std::left << std::setw(16) << "Abonnement"
                  << std::right << std::setw(13) << abonnementA << "E"
                  << std::setw(13) << abonnementB << "E\n";
        std::cout << std::left << std::setw(16) << "Appels"
                  << std::right << std::setw(13) << coutAppelsA << "E"
                  << std::setw(13) << coutAppelsB << "E\n";
        std::cout << std::left << std::setw(16) << "SMS"
                  << std::right << std::setw(13) << coutSmsA << "E"
                  << std::setw(13) << coutSmsB << "E\n";
        std::cout << std::left << std::setw(16) << "Cout total"
                  << std::right << std::setw(13) << coutTotalA << "E"
                  << std::setw(13) << coutTotalB << "E\n";

        // Affichage des pourcentages limites a 2 chiffres significatifs :
        // setprecision(2) sans fixed donne 2 chiffres significatifs
        std::cout << std::defaultfloat << std::setprecision(2);
        std::cout << std::left << std::setw(16) << "Part abonnement"
                  << std::right << std::setw(13) << pourcentAbonnementA << "%"
                  << std::setw(13) << pourcentAbonnementB << "%\n";
        std::cout << std::left << std::setw(16) << "Part appels"
                  << std::right << std::setw(13) << pourcentAppelsA << "%"
                  << std::setw(13) << pourcentAppelsB << "%\n";
        std::cout << std::left << std::setw(16) << "Part SMS"
                  << std::right << std::setw(13) << pourcentSmsA << "%"
                  << std::setw(13) << pourcentSmsB << "%\n";

        // Indiquer le forfait le moins cher pour cette consommation
        if (coutTotalA < coutTotalB)
        {
            std::cout << "Le forfait A est le moins cher pour cette consommation.\n";
        }
        else if (coutTotalB < coutTotalA)
        {
            std::cout << "Le forfait B est le moins cher pour cette consommation.\n";
        }
        else
        {
            std::cout << "Les deux forfaits coutent le meme prix.\n";
        }

        // Demander a l'abonne s'il veut faire une nouvelle estimation (O/N)
        std::cout << "Voulez-vous recommencer (O/N) ? ";
        std::cin >> reponse;
    }
}
