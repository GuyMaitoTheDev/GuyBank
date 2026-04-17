#include "GuyMaito.h"

/***************** Connexion********************/
int login() 
{
    char username[20];
    char password[20];
    int i = 0;
    char ch;

    while (1) 
    {
        printf("Nom d'utilisateur:\n");
        scanf("%19s", username);

        printf("Mot de passe:\n");
        i = 0;
        while (1) 
        {
            ch = getch();
            if (ch == 13) 
            { 
                password[i] = '\0'; // Enter
                break;
            } 
            
            else if (ch == 8 && i > 0) 
            { 
                i--;
                printf("\b \b"); // Backspace
            } 
            
            else if (i < 19) 
            {
                password[i] = ch;
                i++;
                printf("*");
            }
        }

        system("cls");

        if (strcmp(username, "Admin") == 0 && strcmp(password, "Groupe4") == 0)  // initialisation du login et password
        {
            printf("Bienvenue Admin !!\n");
            return 0;
        } 
        else 
        {
            printf("Nom d'utilisateur ou mot de passe incorrect, veuillez réessayer !!\n");
        }
    }
}

/*********** Affichage du menu*****************/

void menu() 
{
    int choix;

    do 
    {
        printf("\n=========== MENU PRINCIPAL ===========\n\n");
        printf("1.  Création d’un compte\n");
        printf("2.  Effectuer un dépôt\n");
        printf("3.  Effectuer un retrait\n");
        printf("4.  Consulter un solde\n");
        printf("5.  Bloquer un compte\n");
        printf("6.  Activer un compte\n");
        printf("7.  Modifier les informations\n");
        printf("8.  Supprimer un compte\n");
        printf("9.  Situation des mouvements\n");
        printf("10. Situation globale des dépôts\n");
        printf("11. Situation globale des retraits\n");
        printf("12. Situation globale des consultations\n");
        printf("13. Situation globale des mouvements\n");
        printf("14. Liste comptes à une date\n");
        printf("15. Liste comptes entre deux dates\n");
        printf("16. Liste de tous les comptes\n");
        printf("17. Liste comptes actifs\n");
        printf("18. Liste comptes bloqués\n");
        printf("0.  Quitter\n");
        printf("======================================\n");

        printf("Votre choix: ");
        scanf("%d", &choix);
        system("cls");

        switch (choix) 
        {
            case 0:
                printf(">>> Fermeture de l'application ...\n");
                Sleep(1500);
                break;
            default:
                printf(">>> Option non encore codée.\n");
                Sleep(1000);
                system("cls");
        }
    } while (choix != 0);
}


