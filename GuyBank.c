#include "GuyMaito.h"

int main ()
{

    setlocale(LC_ALL,"FR_fr.UTF8"); // pour la gestion du francais !!
    system("color 0A");

    printf("=====================================\n");
    printf("   Bienvenue Chez GuyMaito Bank\n");
    printf("   Veuillez vous identifier...\n");
    printf("=====================================\n\n");

        login(); //gestion de la connexion au compte admin
        menu();  // accès au menu après login





    return 0;
}