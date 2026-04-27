#include "GuyMaito.h"

int main ()

{

    setlocale(LC_ALL,"FR_fr.UTF8"); // gestion du français
    
    system("color 0A"); // texte vert

    printf("=====================================\n");
    printf("   Bienvenue Chez GuyMaito Bank\n");
    printf("   Veuillez vous identifier...\n");
    printf("=====================================\n\n");

    login(); // connexion admin
    menu(); // gestion du menu !!





    return 0;
}