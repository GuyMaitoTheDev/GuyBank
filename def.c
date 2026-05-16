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
     /***************Menbre du groupe !!!!! ************************/  
            printf("===================== GuyBank by: ======================\n\n");
            Sleep(0500);
            printf("===== 1) Kone Doyeri Ousmane Chiaka (Chef): 2301100\n");
            Sleep(1000);
            printf("===== 2) Amadou Diallo: 2500891\n");
            Sleep(1000);
            printf("===== 3) OUMOU KOULTOUMY BALDE: 2500835\n");
            Sleep(1000);
            printf("===== 4) Abdourahamane I Balde: 2500984\n");
            Sleep(1000);
            printf("===== 5) Doussou Baldé: 2500771\n");
            Sleep(1000);
            printf("Ceci est un projet de Bank App qui permet a un Admin X d'en faire la gestion !!\n");
            Sleep(0500);
            printf("Made by Groupe 4 !!!\n");
            Loading_screen();
            system ("cls");

    /***************Fin de la description du programme !!!!! ************************/  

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
                        listeComptes();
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
    strcpy(compteclient->etat, "Actif"); // les compte sont actif par defaut !!
    //date et heure de base du compte*****************

    time_t maintenant;
    time(&maintenant); // récupère l’heure système

        struct tm *infoTemps = localtime(&maintenant);

    compteclient->d_creation.jour   = infoTemps->tm_mday;
    compteclient->d_creation.mois   = infoTemps->tm_mon + 1;
    compteclient->d_creation.annee  = infoTemps->tm_year + 1900; // remplir la structure datetime
    compteclient->d_creation.heure  = infoTemps->tm_hour;
    compteclient->d_creation.minute = infoTemps->tm_min;
    compteclient->d_creation.seconde= infoTemps->tm_sec;
printf("===============Nous somme le %02d/%02d/%d et il est: %02d:%02d:%02d=====================\n\n",compteclient->d_creation.jour,compteclient->d_creation.mois,compteclient->d_creation.annee,compteclient->d_creation.heure,compteclient->d_creation.minute,compteclient->d_creation.seconde);
    //nom de famille !!
    printf("====================Veiller entrer votre nom de famille.====================\n");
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
    else 
    {
        // Vérification : uniquement lettres ou espace
        if (isalpha(touch) || isspace(touch)) 
        {
            compteclient->nom[i] = touch;
            printf("%c", touch);
        } 

        else 
        {
            // caractère interdit on ignore
            printf("X");
            Sleep(0700);
            printf("\b \b");
            i--; // on recule l’index pour réécrire à la même position
        }
    }
}
    next_stage();
//prenom de l'utilisateur !!

printf("====================Veiller entrer votre (ou vos) prenom(s).====================\n");
    printf("NB: Les caractere spesiaux ne sont pas autoriser !!\n\n");
    for (int i = 0; i < PRENOM; i++) 
    {
    touch = getch();

    if (touch == 13) 
    { 
        compteclient->prenom[i] = '\0'; // Entrée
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
            compteclient->prenom[i] = touch;
            printf("%c", touch);
        } 

        else 
        {
            // caractère interdit on ignore
            printf("X");
            Sleep(0700);
            printf("\b \b");
            i--; // on recule l’index pour réécrire à la même position
        }
    }
}
next_stage();

        //Numero du compte ******************
printf("====================Votre Numero de compte est le suivant !!.====================\n\n");
printf("NB: Ce numero est unique et vous est atribuer automatiquement a la creation du compte.\nMerci de bien le note!!\n\n");
sprintf(compteclient->numero, "A%04d", nombrecompte); // format du num de compte
printf("Numéro de compte: %s\n", compteclient->numero);
    Loading_screen ();
    next_stage();

    //solde de depart ******************
do {
    system("cls");
    printf("====================Veuillez donner un solde initial !!====================\n\n");
    printf("NB: minimum 50.000 GNF !!\n\n");

    if (scanf("%lf", &compteclient->solde) != 1) // si la saisie n’est pas un nombre
    {
        
        printf("\n>>> Erreur: veuillez entrer uniquement un nombre valide.\n");
        fflush(stdin); // vider le buffer
        Sleep(2000);
        continue; // recommence la boucle
    }

    if (compteclient->solde < 50000) 
    {
        printf("\n>>> Erreur: le solde doit être au minimum de 50.000 GNF.\n");
        Sleep(2000);
    }

} while (compteclient->solde < 50000);

printf("\n>>> Solde initial enregistré: %.2lf GNF\n", compteclient->solde);
Sleep(2000);
next_stage();

    //le type de compte **************************

int* choixType=calloc (1,sizeof(int));

do {
    system("cls");
    printf("====================Quel type de compte voulez-vous créer ?====================\n\n");
    printf("NB: Un compte courant permet des dépôts, retraits et consultations illimités\n");
    printf("    pour la gestion quotidienne.\n");
    printf("    Un compte épargne génère des intérêts mais limite la fréquence ou le montant\n");
    printf("    des retraits et consultations afin d’encourager l’épargne.\n\n");

    printf(">>> 1) Compte courant\n");
    printf(">>> 2) Compte épargne\n\n");
    printf("Votre choix: ");
    scanf("%d", choixType);

    if (*choixType == 1) {
        strcpy(compteclient->type, "Courant");
    } else if (*choixType == 2) {
        strcpy(compteclient->type, "Epargne");
    } else {
        printf("\n>>> Erreur: veuillez entrer 1 ou 2.\n");
        Sleep(2000);
    }

} while (*choixType != 1 && *choixType != 2);
free(choixType);

printf("\n>>> Type de compte enregistré: %s\n", compteclient->type);
Sleep(2000);
next_stage();

    //adresse du proprio***************
do {
    system("cls");
    printf("====================Veuillez entrer l'adresse du propriétaire du compte====================\n\n");
    printf("NB: Maximum 30 caractères autorisés.\n\n");

    fflush(stdin); // vider le buffer avant lecture
    fgets(compteclient->adresse, sizeof(compteclient->adresse), stdin);

    // Supprimer le \n si présent
    compteclient->adresse[strcspn(compteclient->adresse, "\n")] = '\0';

    if (strlen(compteclient->adresse) > ADRESSE) 
    {
        printf("\n>>> Erreur: l'adresse est trop longue (max 30 caractères).\n");
        Sleep(2000);
    }

} while (strlen(compteclient->adresse) > ADRESSE);

printf("\n>>> Adresse enregistrée: %s\n", compteclient->adresse);
Sleep(2000);
system("cls");
printf(">>>>> Compte cree avec succes merci d'avoir choisie GuyBank !!\n");
Sleep(2500);
next_stage();

}

/****************fin de creation de compte *******************/
         




/********************** 2 Faire un depot !!************************/







/*************************16 afficher tous les comptes !! *********************/
void listeComptes() {
    system("cls");
    printf("=============== Liste de tous les comptes créés ===============\n\n");

    if (nombrecompte == 0) {
        printf(">>> Aucun compte n'a encore été créé.\n");
        Sleep(2000);
        return;
    }

    for (int i = 0; i < nombrecompte; i++) {
        compte *c = &tbcompte[i];
        printf("---------------------------------------------------------------\n");
        printf("Numéro de compte : %s\n", c->numero);
        printf("Nom              : %s\n", c->nom);
        printf("Prénom           : %s\n", c->prenom);
        printf("Type             : %s\n", c->type);
        printf("Solde            : %.2lf GNF\n", c->solde);
        printf("État             : %s\n", c->etat);
        printf("Date de création : %02d/%02d/%d %02d:%02d:%02d\n",
               c->d_creation.jour, c->d_creation.mois, c->d_creation.annee,
               c->d_creation.heure, c->d_creation.minute, c->d_creation.seconde);
    }

    printf("---------------------------------------------------------------\n");
    printf(">>> Total des comptes créés : %d\n", nombrecompte);

    // Attente du retour au menu
    int retour;
    do {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        scanf("%d", &retour);
    } while (retour != 0);

    system("cls");
    next_stage();
}





/**************Fonction made by me**********************/

void Loading_screen () //ecran de chargement
{
printf("9"); Sleep(1000); printf("\b \b"); 
printf("8"); Sleep(1000); printf("\b \b"); 
printf("7"); Sleep(1000); printf("\b \b"); 
printf("6"); Sleep(1000); printf("\b \b"); 
printf("5"); Sleep(1000); printf("\b \b"); 
printf("4"); Sleep(1000); printf("\b \b"); 
printf("3"); Sleep(1000); printf("\b \b");
printf("2"); Sleep(1000); printf("\b \b");
printf("1"); Sleep(1000); printf("\b \b");
printf("0"); Sleep(0500); printf("\b \b");

}

void next_stage() // etape suivante !!
{
system("cls");
printf("Etape suivante ...");
Sleep(1500);
system("cls");
}