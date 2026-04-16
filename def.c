#include "GuyMaito.h"


/************* Saisie info de connexion *****************/
int login()
{
    char*username= calloc (20,sizeof(char));
    char*password= calloc (20,sizeof(char));
    int *i=calloc (1,sizeof(int));
    char*ch=calloc (1,sizeof(char));

    while (1)
    
    {
    printf("Nom d'utilisateur:\n");
    scanf("%19s",username);

    printf("mot de passe:\n");
        while (1)
        {
            (*ch)=getch();
            if((*ch)==13) //13 est la touche enter
            {
                password[(*i)]='\0';
                break;
            }
            else if ((*ch)==8&&(*i)>0) //la touche espace
            {
                (*i)--;
                printf("\b \b"); //efface une etoile
            }
            else if ((*i)<19) //limite la saisie a 19 carractere
            {
                password[(*i)] = (*ch);
                (*i)++;
                printf("*");
            }
            
        }
        
    system("cls");
  /************* Verif des info de connexion *****************/
    if (strcmp(username, "Admin")==0 && strcmp(password,"Groupe4")==0)
    {
        free(i); free(ch); free(username); free(password);
        printf("Bienvenue Admin !!\n");
        return 0;
    }
    else
    {
        printf("Le nom d'utilisateur ou le mot de passe est incorecte veuillez réessayer !!\n");
        
    }

    } 


}

/************* Le menu !! *****************/

void menu()
{
    int choix;
    int nbComptes =0;
    Compte ** comptes = NULL;

    do {
        printf("\n=========== MENU PRINCIPAL ===========\n\n");
        printf("1.  Création d’un compte\n");
        printf("2.  Effectuer une opération de dépôt sur un compte\n");
        printf("3.  Effectuer une opération de retrait sur un compte\n");
        printf("4.  Consulter le solde d’un compte\n");
        printf("5.  Bloquer un compte\n");
        printf("6.  Activer un compte\n");
        printf("7.  Modifier les informations d’un compte\n");
        printf("8.  Supprimer un compte\n");
        printf("9.  Situation des mouvements d’un compte\n");
        printf("10. Situation globale des dépôts\n");
        printf("11. Situation globale des retraits\n");
        printf("12. Situation globale des consultations de compte\n");
        printf("13. Situation globale des mouvements de comptes\n");
        printf("14. Liste des comptes créés à une date donnée\n");
        printf("15. Liste des comptes créés entre deux dates\n");
        printf("16. Liste de tous les comptes\n");
        printf("17. Liste des comptes actifs\n");
        printf("18. Liste des comptes bloqués\n");
        printf("0.  Quitter l’application\n");
        printf("======================================\n");

        printf("Votre choix: ");
        scanf("%d", &choix);
        system("cls");

        switch(choix) {
            case 1: 
                    system("cls");

                    if (nbComptes == 0) 

                    {
                    comptes = realloc(comptes, sizeof(Compte*));  // Premier compte
                    comptes[0] = creationCompte();
                    nbComptes++;
                    } 

                    else 

                    {
                    comptes = ajouterCompte(comptes, &nbComptes); // Ajouter un compte supplémentaire
                    }
                    system("cls");
                    printf("\n>>>>retour vers le menu ...");
                    Sleep(2000);
                    system("cls");


                    break;

            case 2:
                    system("cls");
                    printf(">>> Dépôt (fonction à coder)\n"); break;
            case 3:
                    system("cls"); 
                    printf(">>> Retrait (fonction à coder)\n"); break;
            case 4:
                    system("cls"); 
                    printf(">>> Consultation solde (fonction à coder)\n"); break;
            case 5:
                    system("cls"); 
                    printf(">>> Blocage compte (fonction à coder)\n"); break;
            case 6:
                    system("cls"); 
                    printf(">>> Activation compte (fonction à coder)\n"); break;
            case 7:
                    system("cls"); 
                    printf(">>> Modification infos (fonction à coder)\n"); break;
            case 8:
                    system("cls"); 
                    printf(">>> Suppression compte (fonction à coder)\n"); break;
            case 9:
                    system("cls"); 
                    printf(">>> Situation mouvements compte (fonction à coder)\n"); break;
            case 10:
                    system("cls"); 
                    printf(">>> Situation globale dépôts (fonction à coder)\n"); break;
            case 11:
                    system("cls"); 
                    printf(">>> Situation globale retraits (fonction à coder)\n"); break;
            case 12:
                    system("cls"); 
                    printf(">>> Situation globale consultations (fonction à coder)\n"); break;
            case 13:
                    system("cls"); 
                    printf(">>> Situation globale mouvements (fonction à coder)\n"); break;
            case 14:
                    system("cls"); 
                    printf(">>> Liste comptes à une date (fonction à coder)\n"); break;
            case 15:
                    system("cls"); 
                    printf(">>> Liste comptes entre deux dates (fonction à coder)\n"); break;
            case 16:
                    system("cls"); 
                    printf(">>> Liste de tous les comptes (fonction à coder)\n"); break;
            case 17:
                    system("cls"); 
                    printf(">>> Liste comptes actifs (fonction à coder)\n"); break;
            case 18:
                    system("cls"); 
                    printf(">>> Liste comptes bloqués (fonction à coder)\n"); break;
            case 0:
                    system("cls"); 
                    printf(">>> Fermeture de l'application ...\n");
                    Sleep(1500);
                     break;
            default: printf("Choix invalide, veuillez réessayer.\n");
        }

    } while(choix != 0);



}


