#include "GuyMaito.h"

int main ()

{

    SetConsoleOutputCP(65001);           // force la sortie UTF‑8
    SetConsoleCP(65001);                 // force la saisie UTF‑8
    setlocale(LC_ALL, "fr_FR.UTF-8");    // locale française UTF‑8
    system("color 0A");

    printf("=========================================================\n");
    printf("               Bienvenue Chez GuyMaito Bank\n");
    printf("               Veuillez vous identifier...\n");
    printf("=========================================================\n\n");

    login(); // connexion admin
    menu(); // gestion du menu !!

    return 0;
}