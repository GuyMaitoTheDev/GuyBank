#include "GuyMaito.h"

    int nombrecompte = 0; // nombre de compte cree
    compte *tbcompte = NULL; // le tableaux des different comptes


/**********************gestion de la connexion************************/

void login ()
{
    char username [20]="";
    char password [20]=""; // "" remplis le tableau de caractere null "\0" c'est une securite
    char touch;

    do 
    {
    printf("Donner le nom d'utilisateur\n\n");

    for (int i=0 ; i<20;i++)
    {
        touch = getch();
        
        if(touch == 13)
        {
            username[i]='\0';
            break;
        }
        else if (touch == 8)
        {
            if(i>0)
            {
                i-=2;
                printf("\b \b");
            }
        }
        else
        {
            username[i] = touch;
            printf("%c",touch);
        }

        
    }

    printf("\n");

    printf("Donner le mot de passe :\n\n");

    for (int i=0 ; i<20;i++)
    {
        touch =getch();
        
        if(touch == 13)
        {
            password[i]='\0';
            break;
        }
        else if (touch == 8)
        {
            if(i>0)
            {
                i-=2;
                printf("\b \b");
            }
        }

        else
        {
            password[i] = touch;
            printf("*");
        }
         
        
    }
    printf("\n");

    if (strcmp(username,"Admin")!=0 || strcmp(password,"Groupe4")!=0)
    {
        system("cls");
        printf("Nom d'utilisateur ou mot de passe incorrecte\n\n");
        Sleep(2000);

    }    

    } while (strcmp(username,"Admin")!=0 || strcmp(password,"Groupe4")!=0);

    system("cls");
}

    


/**********************gestion du menu !!!************************/


void menu()
        {
            

            int choix;
        a : printf("==================== Menu principale ==================== \n\n");
            printf("#1-Creation de compte.\n");
            printf("#2- Effectuer un dépot.\n");
            printf("#3- Effectuer un retrait.\n");
            printf("#4- Consulter le solde d’un compte.\n");
            printf("#5- Bloquer un compte.\n");
            printf("#6- Activer un compte.\n");
            printf("#7- Modifier les informations d’un compte.\n");
            printf("#8- Supprimer un compte.\n");
            printf("#9- Situation des mouvements d’un compte.\n");
            printf("#10- Situation globale des dépôts.\n");
            printf("#11- Situation globale des retraits.\n");
            printf("#12- Situation globale des consultations de compte.\n");
            printf("#13- Situation globale des mouvements de comptes.\n");
            printf("#14- Liste des comptes crée à une date donnée.\n");
            printf("#15- Liste des comptes crée entre deux dates.\n");
            printf("#16- Liste de tous les comptes.\n");
            printf("#17- Liste des comptes actif.\n");
            printf("#18- Liste des comptes bloqués.\n");
            printf("#0- pour quitter l’application.\n\n");

            printf("Votre choix:\n");
            scanf("%d",&choix);


            switch (choix)
            {

             // 1 creation de compte
            case 1:
                system("cls");
                printf("creation de compte >>>\n");
                Sleep(1500);
                system("cls");
                        creationCompte ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;   
            // 2 Faire un depot
            case 2:
                system("cls");
                printf("Faire un depot >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction depot ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;

            // 3 faire un retrait
            case 3:
                system("cls");
                printf("Faire un retrait >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction retrait ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;

            // 4 consultation solde    
            case 4:
                system("cls");
                printf("Consultation de solde >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction de consultation de solde ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 5 Bloquer un compte    
            case 5:
                system("cls");
                printf("Bloquer un compte >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction de bloquage de compte ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 6 Activation de compte    
            case 6:
                system("cls");
                printf("Activation de compte >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction d'activation de compte ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 7 Modification des info compte        
            case 7:
                system("cls");
                printf("Modification des info d'un compte >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction modifiaction info ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 8 suppression de compte    
            case 8:
                system("cls");
                printf("Suppression de compte >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction de suppression de compte ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 9 Situation des mouvements d'un compte    
            case 9:
                system("cls");
                printf("Voir la situation des mouvements d'un compte >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction verif situation ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 10 Situation globale des depots    
            case 10:
                system("cls");
                printf("Situation globale des depots >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction verif situation globale depot ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 11 situation globale des retrait    
            case 11:
                system("cls");
                printf("Situation globale des retrait >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction verif situation globale retrait ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 12 Situation globale des consultations de compte    
            case 12:
                system("cls");
                printf("Stituation globale des consultation de compte >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction verif des consultation de compte ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 13 situation globale des mouvement d'un compte
            case 13:
                system("cls");
                printf("Situation globale des mouvement d'un compte >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction verif situation des mouvement d'un compte ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 14 Liste des comptes cree a une date donnee    
            case 14:
                system("cls");
                printf("Liste des compte cree >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction Liste des compte cree ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 15 Liste des compte cree entre deux date
            case 15:
                system("cls");
                printf("Liste des compte cree entre deux date >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction liste des compte entre deux date ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 16 Liste de tous les compte
            case 16:
                system("cls");
                printf("Liste de tous les compte >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction liste de tous les compte ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 17 Liste des compte Actif
            case 17:
                system("cls");
                printf("Liste des compte actif >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction liste des comptes actif ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // 18 Liste des comptes bloques
            case 18:
                system("cls");
                printf("Liste des compte bloques >>>\n");
                Sleep(1500);
                system("cls");
                        // fonction liste des comptes bloques ();
                printf("retour vers le menu principale veuillez patienter !! >>>\n");
                Sleep(1500);
                system("cls");        
                    goto a;
            
            // fermeture de l'app
            case 0:
                system("cls");
                printf("Fermeture de l'application merci...");
                Sleep(2500);
                system ("cls");
            break;
            
            default:
                system("cls");
                printf("Choix incorrecte veuillez entrez un nombre qui correspond a un choix de menu !!\n");
                Sleep(1500);
                system("cls"); 
                goto a;   
            }
            
            
        }

/********************** 1 Creation de compte !!************************/

void creationCompte ()
{
    nombrecompte++;

    if (tbcompte == NULL) 
    { 
        tbcompte = calloc(1,sizeof(compte)); // Premier compte
    } 

    else 
    {
        tbcompte = realloc(tbcompte, nombrecompte * sizeof(compte)); // Ajout d’un nouveau compte
    }


    compte *compteclient = &tbcompte[nombrecompte - 1];

    //nom de famille !!
    printf("====================Veiller entrer votre nom de famille====================\n");
    printf("NB: Les caractere spesiaux ne sont pas autoriser !!\n\n");
    char touch;
    for (int i = 0; i < NOM; i++) 
    {
    touch = getch();

    if (touch == 13) 
    { 
        compteclient->nom[i] = '\0'; // Entrée
        break;
    }

    else if (touch == 8) 
    { 
        if (i > 0) 
        {
            i -= 2;
            printf("\b \b"); // Backspace
        }
    }
    else {
        // Vérification : uniquement lettres ou espace
        if (isalpha(touch) || isspace(touch)) 
        {
            compteclient->nom[i] = touch;
            printf("%c", touch);
        } 

        else 
        {
            // caractère interdit → on ignore
            printf("X");
            Sleep(0500);
            printf("\b");
            i--; // on recule l’index pour réécrire à la même position
        }
    }
}

//prenom de l'utilisateur !!

}

/********************** 2 Faire un depot !!************************/