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
    printf("=============== Donner le nom d'utilisateur: ===============\n\n");

    for (int i=0 ; i<20;i++)
    {
        touch = getch();
        if (touch == 13 && i ==0 )
    {
        i--;
        continue;
    } 
    if (touch == 8 && i ==0 )
        {
            i--;
            continue;
        }
        
       else if(touch == 13)
        {
            username[i]='\0';
            break;
        }
        else if (touch == 8)
        {
            if(i>0)
            {
                i-=2;
                printRaw("\b \b");
            }
        }
        else
        {
            username[i] = touch;
            printRaw("%c",touch);
        }

        
    }
    printRaw("\n");
    fflush(stdin);

    printf("=============== Donner le mot de passe: ===============\n\n");

    for (int i=0 ; i<20;i++)
    {
        touch =getch();
        if (touch == 13 && i ==0 )
    {
        i--;
        continue;
    } 
    
        if (touch == 8 && i ==0 )
        {
            i--;
            continue;
        }

       else if(touch == 13)
        {
            password[i]='\0';
            break;
        }
        else if (touch == 8)
        {
            if(i>0)
            {
                i-=2;
                printRaw("\b \b");
            }
        }

        else
        {
            password[i] = touch;
            printRaw("*");
        }
         
        
    }
    printRaw("\n");
    fflush(stdin);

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
            char buffer[10]; // buffer pour la saisie
        do {    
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

            /*******secu choix du menu *******/
    printf("Votre choix:\n");

    if (fgets(buffer, sizeof(buffer), stdin) == NULL) 
    {
        choix = -1;
        continue;
    }

    buffer[strcspn(buffer, "\n")] = '\0'; // Supprimer le \n

    // Vérifier si la saisie est vide (Entrée seule)
    if (strlen(buffer) == 0) 
    {
        printf("\n>>> Erreur: vous devez entrer un nombre.\n");
        Sleep(2000);
        system("cls");
        choix = -1;
        continue;
    }

    // Vérifier que la saisie est composée uniquement de chiffres
    int valide = 1;
    for (int i = 0; i < strlen(buffer); i++) 
    {
        if (!isdigit(buffer[i])) 
        {
            valide = 0;
            break;
        }
    }

    if (!valide) 
    {
        printf("\n>>> Erreur: veuillez entrer uniquement un nombre.\n");
        Sleep(2000);
        system("cls");
        choix = -1;
        continue;
    }

    // Convertir en entier
    choix = atoi(buffer);

    // Vérifier que le choix est dans la plage du menu
    if (choix < 0 || choix > 18) 
    {
        printf("\n>>> Erreur: choix invalide, entrez un nombre entre 0 et 18.\n");
        Sleep(2000);
        system("cls");
        choix = -1;
    }

} while (choix == -1);

/********************************************************************/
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
                           depot ();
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
                            retrait ();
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
                        consultation ();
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
                         bloquage ();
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
                         activation ();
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
                        modification();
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
                        suppression();;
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
                        situationCompte();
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
                        situationDepot();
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
                        situationRetrait();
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
                        situationConsultation();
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
                        situationMouvements();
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
                        listeComptesDate();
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
                        listeComptesEntreDeuxDates();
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
                        listeComptesActifs();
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
                        listeComptesBloques();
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
    compteclient->depot = 0;
    compteclient->retrait = 0;
    compteclient->consultation = 0;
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
printf("===============Nous somme le %02d/%02d/%d et il est: %02d:%02d =====================\n\n",compteclient->d_creation.jour,compteclient->d_creation.mois,compteclient->d_creation.annee,compteclient->d_creation.heure,compteclient->d_creation.minute);
    //nom de famille !!
    fflush(stdin);
    printf("====================Veiller entrer votre nom de famille.====================\n\n");
    printf("NB: Les caractere spesiaux ne sont pas autoriser !!\n\n");
    char touch;
    for (int i = 0; i < NOM; i++) 
    {
    touch = getch();

    if (touch == 13 && i ==0 )
    {
        i--;
        continue;
    } 

    if (touch == 8 && i ==0 )
    {
        i--;
        continue;
    } 


   else if (touch == 13) 
    { 
        compteclient->nom[i] = '\0'; // Entrée
        break;
    }

    else if (touch == 8) 
    { 
        if (i > 0) 
        {
            i -= 2;
            printRaw("\b \b"); // Backspace
        }
    }
    else 
    {
        // Vérification : uniquement lettres ou espace
        if (isalpha(touch) || isspace(touch)|| strchr("éèêëàâäîïôöùûüçÉÈÊËÀÂÄÎÏÔÖÙÛÜÇ", touch)) 
        {
            compteclient->nom[i] = touch;
            printRaw("%c", touch);
        } 

        else 
        {
            // caractère interdit on ignore
            printRaw("X");
            Sleep(0700);
            printRaw("\b \b");
            i--; // on recule l’index pour réécrire à la même position
        }
    }
}
    fflush(stdin);
    next_stage();
//prenom de l'utilisateur !!

printf("====================Veiller entrer votre (ou vos) prenom(s).====================\n\n");
    printf("NB: Les caractere spesiaux ne sont pas autoriser !!\n\n");

    for (int i = 0; i < PRENOM; i++) 
    {
    touch = getch();

    if (touch == 13 && i ==0 )
    {
        i--;
        continue;
    } 

    if (touch == 8 && i ==0 )
    {
        i--;
        continue;
    } 


    else if (touch == 13 ) 
    { 
        compteclient->prenom[i] = '\0'; // Entrée
        break;
    }

    else if (touch == 8) 
    { 
        if (i > 0) 
        {
            i -= 2;
            printRaw("\b \b"); // Backspace
        }
    }
    else {
        // Vérification : uniquement lettres ou espace
        if (isalpha(touch) || isspace(touch)|| strchr("éèêëàâäîïôöùûüçÉÈÊËÀÂÄÎÏÔÖÙÛÜÇ", touch)) 
        {
            compteclient->prenom[i] = touch;
            printRaw("%c", touch);
        } 

        else 
        {
            // caractère interdit on ignore
            printRaw("X");
            Sleep(0700);
            printRaw("\b \b");
            i--; // on recule l’index pour réécrire à la même position
        }
    }
}
next_stage();
fflush(stdin);

        //Numero du compte ******************
char saisie[10]; // buffer plus grand pour éviter débordement
int valide;

do 
{
    valide = 1;
    system("cls");
    printf("=============== Donner un numéro de compte!! ==============\n\n");
    printf("NB: le format est Axxxx avec x des chiffres uniquement !!\n");
    printf("Exemple: A1401\n");
    printf(">>> Entrez les 4 chiffres:\n");
    printRaw("A");

    // Lecture sécurisée avec fgets
    fflush(stdin); // vider le buffer avant lecture
    if (fgets(saisie, sizeof(saisie), stdin) == NULL) 
    {
        valide = 0;
        continue;
    }

    // Supprimer le \n si présent
    saisie[strcspn(saisie, "\n")] = '\0';

    // Vérifier que la saisie fait exactement 4 caractères
    if (strlen(saisie) != 4) 
    {
        printf("\n>>> Erreur: vous devez entrer exactement 4 chiffres.\n");
        Sleep(2000);
        valide = 0;
        continue;
    }

    // Vérifier que tous les caractères sont des chiffres
    for (int i = 0; i < 4; i++) 
    {
        if (!isdigit(saisie[i])) 
        {
            valide = 0;
            break;
        }
    }

    if (!valide) 
    {
        printf("\n>>> Erreur: veuillez entrer uniquement des chiffres.\n");
        Sleep(2000);
        continue;
    }

    // Construire le matricule complet avec 'A'
    sprintf(compteclient->numero, "A%s", saisie);

    // Vérifier si le matricule existe déjà
    int existe = 0;
    for (int i = 0; i < nombrecompte - 1; i++) 
    {
        if (strcmp(tbcompte[i].numero, compteclient->numero) == 0) 
        {
            existe = 1;
            break;
        }
    }

    if (existe) 
    {
        printf("\n>>> Erreur: ce numéro de compte existe déjà.\n");
        Sleep(2000);
        valide = 0;
    }

} while (!valide);

printf("\n>>> Numéro de compte enregistré: %s\n", compteclient->numero);
Sleep(2000);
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

    if (*choixType == 1) 
    {
        strcpy(compteclient->type, "Courant");
    } else if (*choixType == 2) 
    {
        strcpy(compteclient->type, "Epargne");
    } else 
    {
        fflush(stdin); // vider le buffer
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
//next_stage();

}


/********************** 2 Faire un depot !!************************/

void depot() 
{
    char num[6];
    char saisie[10];
    double montant;
    int trouve;

    do {
        trouve = 0;
        system("cls");
        printf(">>> Veuillez entrer le numéro du compte:\n\n");
        printRaw("A");
        scanf("%s",saisie); // limite à 5 caractères + '\0'
        sprintf(num,"A%s",saisie);
        fflush(stdin);
        system("cls");
        // Parcours du tableau pour chercher le compte
        for (int i = 0; i < nombrecompte; i++) 
        {
            compte *c = &tbcompte[i];
            if (strcmp(c->numero, num) == 0) 
            {
                trouve = 1;
                // Vérification de l’état du compte
        if (strcmp(c->etat, "Bloqué") == 0) 
        {
            printf("\n>>> Ce compte est bloqué, vous n'êtes pas autorisé à effectuer cette transaction.\n");
            Sleep(3000);
            return; // on arrête la fonction
        }

        // Affichage des infos du compte avant dépôt
        printf("\n>>> Informations du compte sélectionné:\n");
        printf("Propriétaire : %s %s\n", c->nom, c->prenom);
        printf("Numéro : %s\n", c->numero);
        printf("Solde actuel : %.2lf GNF\n\n", c->solde);

                // Saisie sécurisée du montant
                do {
                    printf(">>> Entrez le montant du dépôt (minimum 50.000 GNF):\n");
                    if (scanf("%lf", &montant) != 1) 
                    {
                        printf("\n>>> Erreur: veuillez entrer un nombre valide.\n");
                        Sleep(2500);
                        system("cls");

                        // vider le buffer proprement
                        int ch;
                        while ((ch = getchar()) != '\n' && ch != EOF); //La boucle continue tant que : ch n’est pas un retour à la ligne ('\n'), et qu’on n’est pas arrivé à la fin du fichier (EOF).

                        continue; // recommence la saisie
                    }

                    if (montant < 50000) 
                    {
                        printf("\n>>> Erreur: le dépôt doit être au minimum de 50.000 GNF.\n");
                        Sleep(2500);
                        system("cls");
                    }

                } while (montant < 50000);

                // Mise à jour du solde
                c->solde += montant;
                c->depot++;

                // Stockage de la date du dépôt dans l’historique
                time_t maintenant;
                time(&maintenant);
                struct tm *infoTemps = localtime(&maintenant);

                c->d_depot[c->depot - 1].jour   = infoTemps->tm_mday;
                c->d_depot[c->depot - 1].mois   = infoTemps->tm_mon + 1;
                c->d_depot[c->depot - 1].annee  = infoTemps->tm_year + 1900;
                c->d_depot[c->depot - 1].heure  = infoTemps->tm_hour;
                c->d_depot[c->depot - 1].minute = infoTemps->tm_min;
                c->d_depot[c->depot - 1].seconde= infoTemps->tm_sec;

                printf("\n>>> Dépôt effectué avec succès !\n");
                printf("Nouveau solde: %.2lf GNF\n", c->solde);
                printf("Nombre de dépôts sur le compte %s: %d\n",c->numero ,c->depot);
                printf("Dernier dépôt le: %02d/%02d/%d %02d:%02d:%02d\n",
                       c->d_depot[c->depot - 1].jour, c->d_depot[c->depot - 1].mois, c->d_depot[c->depot - 1].annee,
                       c->d_depot[c->depot - 1].heure, c->d_depot[c->depot - 1].minute, c->d_depot[c->depot - 1].seconde);
                break;
            }
        }

        if (!trouve) 
        {
            printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
            Sleep(2000);
        }

    } while (!trouve); // redemande tant que le compte n’existe pas

    // Retour au menu
    int retour;
    do {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        if (scanf("%d", &retour) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1; // force la boucle à recommencer
        }
    } while (retour != 0);

    system("cls");
    next_stage();
    fflush(stdin);
}

  /******************** 3 Faire un retrait !!************************/
    void retrait() 
    {
        char num[6];          // numéro de compte saisi
        char saisie [10];
        double montant;       // montant demandé
        int trouve;           // indicateur si le compte existe

    do {
        trouve = 0;       // réinitialisation avant chaque recherche
        system("cls");
        printf(">>> Veuillez entrer le numéro du compte:\n\n");
        printRaw("A");
        scanf("%s",saisie);
        sprintf(num,"A%s",saisie);
        fflush(stdin);
        system("cls");

        // Parcours de tous les comptes
        for (int i = 0; i < nombrecompte; i++) 
        {
            compte *c = &tbcompte[i]; // pointeur vers le compte courant
            if (strcmp(c->numero, num) == 0) 
            {
                trouve = 1; // compte trouvé
                // Vérification de l’état du compte
        if (strcmp(c->etat, "Bloqué") == 0) 
        {
            printf("\n>>> Ce compte est bloqué, vous n'êtes pas autorisé à effectuer cette transaction.\n");
            Sleep(3000);
            return; // on arrête la fonction
        }

        // Affichage des infos du compte avant dépôt
        printf("\n>>> Informations du compte sélectionné:\n\n");
        printf("Propriétaire : %s %s\n", c->nom, c->prenom);
        printf("Numéro       : %s\n", c->numero);
        printf("Solde actuel : %.2lf GNF\n\n", c->solde);

                // Vérification du type épargne et limite de retraits
                if (strcmp(c->type, "Epargne") == 0 && c->retrait >= 15) 
                {
                    printf("\n>>> Erreur: le compte %s est de type Epargne.\n", c->numero);
                    printf(">>> Limite de 15 retraits par mois atteinte.\n");
                    Sleep(3000);
                    return;
                }

                // Saisie sécurisée du montant
                do {
                    printf(">>> Entrez le montant du retrait (minimum 50.000 GNF):\n");
                    if (strcmp(c->type, "Epargne") == 0) 
                    {
                        printf(">>> NB: Pour un compte Epargne, le retrait maximum autorisé est de 1.000.000 GNF.\n");
                        printf(">>> Vous avez droit à 15 retraits par mois, il vous reste %d retraits.\n", 15 - c->retrait);
                    }

                    if (scanf("%lf", &montant) != 1) 
                    {
                        printf("\n>>> Erreur: veuillez entrer un nombre valide.\n");
                        Sleep(2500);
                        system("cls");

                        int ch;
                        while ((ch = getchar()) != '\n' && ch != EOF); // vide le buffer
                        continue;
                    }

                    // Vérification des bornes
                    if (montant < 50000) 
                    {
                        printf("\n>>> Erreur: le retrait doit être au minimum de 50.000 GNF.\n");
                        Sleep(2500);
                        system("cls");
                    }
                    if (strcmp(c->type, "Epargne") == 0 && montant > 1000000) 
                    {
                        printf("\n>>> Erreur: pour un compte Epargne, le retrait maximum est de 1.000.000 GNF.\n");
                        Sleep(2500);
                        system("cls");
                        montant = 0; // force la boucle à recommencer
                    }

                    // Calcul avec commission GuyBank
                    double commission = montant * 0.05;
                    double totalRetrait = montant + commission;

                    // Vérification du solde suffisant
                    if (c->solde < totalRetrait) 
                    {
                        printf("\n>>> Erreur: solde insuffisant.\n");
                        printf("Solde actuel: %.2lf GNF\n", c->solde);
                        Sleep(3000);
                        system("cls");
                        montant = 0; // force la boucle à recommencer
                    }

                } while (montant < 50000 || 
                         (strcmp(c->type, "Epargne") == 0 && montant > 1000000) ||
                         (c->solde < montant + montant * 0.05));

                // Calcul de la commission GuyBank (5%)
                double commission = montant * 0.05;
                double totalRetrait = montant + commission;

                // Mise à jour du solde
                c->solde -= totalRetrait;
                c->retrait++;

                // Stockage de la date du retrait
                time_t maintenant;
                time(&maintenant);
                struct tm *infoTemps = localtime(&maintenant);

                c->d_retrait[c->retrait - 1].jour   = infoTemps->tm_mday;
                c->d_retrait[c->retrait - 1].mois   = infoTemps->tm_mon + 1;
                c->d_retrait[c->retrait - 1].annee  = infoTemps->tm_year + 1900;
                c->d_retrait[c->retrait - 1].heure  = infoTemps->tm_hour;
                c->d_retrait[c->retrait - 1].minute = infoTemps->tm_min;
                c->d_retrait[c->retrait - 1].seconde= infoTemps->tm_sec;

                // Messages à l’utilisateur
                printf("\n>>> Retrait effectué avec succès !\n");
                printf("Montant demandé: %.2lf GNF\n", montant);
                printf("Commission GuyBank (5%%): %.2lf GNF\n", commission);
                printf("Total retiré: %.2lf GNF\n", totalRetrait);
                printf("Nouveau solde: %.2lf GNF\n", c->solde);
                printf("Nombre de retraits sur le compte %s: %d\n", c->numero, c->retrait);
                printf("Dernier retrait le: %02d/%02d/%d %02d:%02d:%02d\n",
                       c->d_retrait[c->retrait - 1].jour, c->d_retrait[c->retrait - 1].mois, c->d_retrait[c->retrait - 1].annee,
                       c->d_retrait[c->retrait - 1].heure, c->d_retrait[c->retrait - 1].minute, c->d_retrait[c->retrait - 1].seconde);

                // Si compte épargne → afficher retraits restants
                if (strcmp(c->type, "Epargne") == 0) {
                    printf(">>> Retraits restants ce mois: %d\n", 15 - c->retrait);
                }

                break;
            }
        }

        if (!trouve) 
        {
            printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
            Sleep(2000);
        }

    } while (!trouve);

    int retour;
    do {
        printf("\nAppuyez sur 0 pour revenir au menu principal:\n");
        if (scanf("%d", &retour) != 1) 
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1;
        }
    } while (retour != 0);

    system("cls");
    next_stage();
    fflush(stdin);
}
/************************** 4 Coonsultation solde compte !!***********************/
    void consultation() 
    {
    char num[6]; 
    char saisie[10];     // numéro de compte saisi
    int trouve;       // indicateur si le compte existe

    do 
    {
        trouve = 0;
        system("cls");
        printf(">>> Veuillez entrer le numéro du compte:\n");
        printRaw("A");
        scanf("%9s",saisie);
        sprintf(num, "A%s", saisie);
        system("cls");
        fflush(stdin);
        // Parcours de tous les comptes
        for (int i = 0; i < nombrecompte; i++) 
        {
            compte *c = &tbcompte[i]; // pointeur vers le compte courant
            if (strcmp(c->numero, num) == 0) 
            {
                trouve = 1; // compte trouvé

                // Vérification du type épargne et limite de consultations
                if (strcmp(c->type, "Epargne") == 0 && c->consultation >= 20) 
                {
                    printf("\n>>> Erreur: le compte %s est de type Epargne.\n", c->numero);
                    printf(">>> Limite de 20 consultations par mois atteinte.\n");
                    Sleep(3000);
                    return;
                }

                // Mise à jour du compteur de consultations
                c->consultation++;

                // Stockage de la date de la consultation
                time_t maintenant;
                time(&maintenant);
                struct tm *infoTemps = localtime(&maintenant);

                c->d_consultation[c->consultation - 1].jour   = infoTemps->tm_mday;
                c->d_consultation[c->consultation - 1].mois   = infoTemps->tm_mon + 1;
                c->d_consultation[c->consultation - 1].annee  = infoTemps->tm_year + 1900;
                c->d_consultation[c->consultation - 1].heure  = infoTemps->tm_hour;
                c->d_consultation[c->consultation - 1].minute = infoTemps->tm_min;
                c->d_consultation[c->consultation - 1].seconde= infoTemps->tm_sec;

                // Affichage des infos du compte
                printf("\n>>> Consultation réussie !\n");
                printf("Numéro de compte : %s\n", c->numero);
                printf("Nom              : %s %s\n", c->nom, c->prenom);
                printf("Type             : %s\n", c->type);
                printf("Solde actuel     : %.2lf GNF\n", c->solde);
                printf("État             : %s\n", c->etat);
                printf("Dernière consultation le: %02d/%02d/%d %02d:%02d:%02d\n",
                       c->d_consultation[c->consultation - 1].jour,
                       c->d_consultation[c->consultation - 1].mois,
                       c->d_consultation[c->consultation - 1].annee,
                       c->d_consultation[c->consultation - 1].heure,
                       c->d_consultation[c->consultation - 1].minute,
                       c->d_consultation[c->consultation - 1].seconde);

                // Si compte épargne → afficher consultations restantes
                if (strcmp(c->type, "Epargne") == 0) 
                {
                    printf(">>> Consultations restantes ce mois: %d\n", 20 - c->consultation);
                }

                break;
            }
        }

        if (!trouve) 
        {
            printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
            Sleep(2000);
        }

    } while (!trouve);

    // Retour au menu
    int retour;
    do {
        printf("\nAppuyez sur 0 pour revenir au menu principal:\n");
        if (scanf("%d", &retour) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1;
        }
    } while (retour != 0);

    system("cls");
    next_stage();
}

/************************* 5 Bloque un compte !! *************************/

    void bloquage() 
    {
    char num[6];
    char saisie[10];
    int trouve = 0;

    system("cls");
    printf(">>> Veuillez entrer le numéro du compte à bloquer:\n");
    printRaw("A");
    scanf("%9s",saisie);
    sprintf(num, "A%s", saisie);
    system("cls");
    fflush(stdin);

    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (strcmp(c->numero, num) == 0) 
        {
            trouve = 1;

            // Vérifier si déjà bloqué
            if (strcmp(c->etat, "Bloqué") == 0) 
            {
                printf("\n>>> Le compte %s est déjà bloqué.\n", c->numero);
                Sleep(2500);
                return;
            }

            // Afficher infos du compte
            printf(">>> Informations du compte:\n");
            printf("Numéro : %s\n", c->numero);
            printf("Nom    : %s %s\n", c->nom, c->prenom);
            printf("Type   : %s\n", c->type);
            printf("Solde  : %.2lf GNF\n", c->solde);
            printf("État   : %s\n", c->etat);

            // Confirmation admin
            int choix;
            printf("\nVoulez-vous vraiment bloquer ce compte ? (1 = Oui, 0 = Retour menu):\n");
            scanf("%d", &choix);

            if (choix == 1) 
            {
                strcpy(c->etat, "Bloqué");
                printf("\n>>> Le compte %s a été bloqué avec succès.\n", c->numero);
                
            } 
            else 
            {
                printf("\n>>> Action annulée, retour au menu.\n");
            }

            Sleep(2500);
            fflush(stdin);
            return;
        }
    }

    if (!trouve) 
    {
        printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
        Sleep(2500);
    }
}



/************************* 6 Activation d'un compte !! ********************/
    void activation() 
    {
    char num[6];
    char saisie[10];
    int trouve = 0;

    system("cls");
    printf(">>> Veuillez entrer le numéro du compte à activer:\n");
    printRaw("A");
    scanf("%9s",saisie);
    sprintf(num, "A%s", saisie);
    system("cls");
    fflush(stdin);

    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (strcmp(c->numero, num) == 0) 
        {
            trouve = 1;

            // Vérifier si déjà actif
            if (strcmp(c->etat, "Actif") == 0) 
            {
                printf("\n>>> Le compte %s est déjà actif.\n", c->numero);
                Sleep(2500);
                return;
            }

            // Afficher infos du compte
            printf(">>> Informations du compte:\n");
            printf("Numéro : %s\n", c->numero);
            printf("Nom    : %s %s\n", c->nom, c->prenom);
            printf("Type   : %s\n", c->type);
            printf("Solde  : %.2lf GNF\n", c->solde);
            printf("État   : %s\n", c->etat);

            // Confirmation admin
            int choix;
            printf("\nVoulez-vous vraiment activer ce compte ? (1 = Oui, 0 = Retour menu): ");
            scanf("%d", &choix);

            if (choix == 1) 
            {
                strcpy(c->etat, "Actif");
                printf("\n>>> Le compte %s a été activé avec succès.\n", c->numero);
            } else 
            {
                printf("\n>>> Action annulée, retour au menu.\n");
            }

            Sleep(2500);
            return;
        }
    }

    if (!trouve) 
    {
        printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
        Sleep(2500);
    }
}

/************************** 7 modification de compte !!!!**********************/
    void modification() 
    {
    char num[6];
    char saisie[10];
    int trouve = 0;

    system("cls");
    printf(">>> ======Veuillez entrer le numéro du compte à modifier: =======\n\n");
    printRaw("A");
    scanf("%9s",saisie);
    sprintf(num, "A%s", saisie);
    system("cls");
    fflush(stdin);
    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (strcmp(c->numero, num) == 0) 
        {
            trouve = 1;

            int choix;
            do 
            {
                // Affichage des infos avec numéros
                printf(">>>======= Informations du compte %s:========\n", c->numero);
                printf("1 - Nom : %s\n", c->nom);
                printf("2 - Prénom: %s\n", c->prenom);
                printf("3 - Adresse: %s\n", c->adresse);
                printf("4 - Type: %s\n", c->type);
                printf("0 - Retour menu\n");

                printf("\n>>> Choisissez l’élément à modifier:\n\n");
                scanf("%d", &choix);
                system("cls");

                switch (choix) 
                {
                    case 1:
                        printf(">>> Nouveau nom:\n\n");
                        printf("NB: Les caractere spesiaux ne sont pas autoriser !!\n\n");
                            char touch;
                            for (int i = 0; i < NOM; i++) 
                            {
                            touch = getch();


                            if (touch == 13 && i ==0 )
                                {
                                    i--;
                                    continue;
                                } 

                            if (touch == 8 && i ==0 )
                                {
                                    i--;
                                    continue;
                                } 

                            if (touch == 13) 
                            { 
                                c->nom[i] = '\0'; // Entrée
                                break;
                            }    
    


                            else if (touch == 8) 
                            { 
                                if (i > 0) 
                                {
                                    i -= 2;
                                    printRaw("\b \b"); // Backspace
                                }
                            }
                            else 
                            {
                                // Vérification : uniquement lettres ou espace
                                if (isalpha(touch) || isspace(touch)|| strchr("éèêëàâäîïôöùûüçÉÈÊËÀÂÄÎÏÔÖÙÛÜÇ", touch)) 
                                {
                                    c->nom[i] = touch;
                                    printRaw("%c", touch);
                                } 

                                else 
                                {
                                    // caractère interdit on ignore
                                    printRaw("X");
                                    Sleep(0700);
                                    printRaw("\b \b");
                                    i--; // on recule l’index pour réécrire à la même position
                                }
                            }
                        }
                        printf("\n>>> Nom modifié avec succès.\n");
                        fflush(stdin);
                        break;
                    case 2:
                        printf(">>> Nouveau prénom:\n\n");
                        printf("NB: Les caractere spesiaux ne sont pas autoriser !!\n\n");
                        for (int i = 0; i < PRENOM; i++) 
                        {
                        touch = getch();

                        if (touch == 8 && i ==0 )
                                {
                                    i--;
                                    continue;
                                }

                        if (touch == 13 && i ==0 )
                                {
                                    i--;
                                    continue;
                                }        

                        if (touch == 13) 
                        { 
                            c->prenom[i] = '\0'; // Entrée
                            break;
                        }

                        else if (touch == 8) 
                        { 
                            if (i > 0) 
                            {
                                i -= 2;
                                printRaw("\b \b"); // Backspace
                            }
                        }
                        else {
                            // Vérification : uniquement lettres ou espace
                            if (isalpha(touch) || isspace(touch)|| strchr("éèêëàâäîïôöùûüçÉÈÊËÀÂÄÎÏÔÖÙÛÜÇ", touch)) 
                            {
                                c->prenom[i] = touch;
                                printRaw("%c", touch);
                            } 

                            else 
                            {
                                // caractère interdit on ignore
                                printRaw("X");
                                Sleep(0700);
                                printRaw("\b \b");
                                i--; // on recule l’index pour réécrire à la même position
                            }
                        }
                    }
                        printf("\n>>> Prenom modifié avec succès.\n");
                        fflush(stdin);
                        break;
                    case 3:
                        printf(">>> Nouvelle adresse (max 30 caractères):\n");
                        fflush(stdin);
                        fgets(c->adresse, sizeof(c->adresse), stdin);
                        c->adresse[strcspn(c->adresse, "\n")] = '\0';
                        printf("\n>>> Adresse modifiée avec succès.\n");
                        fflush(stdin);
                        break;
                    case 4:
                        {
                            int typeChoix;
                            do 
                            {
                                printf(">>> Nouveau type de compte\n(1 = Courant, 2 = Epargne):\n");
                                scanf("%d", &typeChoix);
                                if (typeChoix == 1) 
                                {
                                    strcpy(c->type, "Courant");
                                } else if (typeChoix == 2) 
                                {
                                    strcpy(c->type, "Epargne");
                                } else 
                                {
                                    printf("\n>>> Erreur: veuillez entrer 1 ou 2.\n");
                                }
                            } while (typeChoix != 1 && typeChoix != 2);
                            printf("\n>>> Type de compte modifié avec succès.\n");
                        }
                        fflush(stdin);
                        break;
                    case 0:
                        printf("\n>>> Retour au menu principal...\n");
                        Sleep(1500);
                        fflush(stdin);
                        break;
                    default:
                        fflush(stdin);
                        printf("\n>>> Choix incorrect, veuillez réessayer.\n");
                        Sleep(2000);
                        break;
                }

                Sleep(2000);
                system("cls");

            } while (choix != 0);

            return;
        }
    }

    if (!trouve) 
    {
        printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
        Sleep(2500);
    }
    fflush(stdin);
}

/************************** 8 suppression de compte !!!!**********************/
    void suppression() 
    {
    char num[6];
    char saisie[10];
    int trouve = 0;

    system("cls");
    printf(">>> Veuillez entrer le numéro du compte à supprimer:\n");
    printRaw("A");
    scanf("%9s",saisie);
    sprintf(num, "A%s", saisie);
    system("cls");
    fflush(stdin);

    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (strcmp(c->numero, num) == 0) 
        {
            trouve = 1;

            // Afficher infos du compte
            printf(">>> Informations du compte:\n");
            printf("Numéro : %s\n", c->numero);
            printf("Nom    : %s %s\n", c->nom, c->prenom);
            printf("Type   : %s\n", c->type);
            printf("Solde  : %.2lf GNF\n", c->solde);
            printf("État   : %s\n", c->etat);

            // Confirmation
            int choix;
            printf("\nVoulez-vous vraiment supprimer ce compte ?\n(1 = Oui, 0 = Non):");
            scanf("%d", &choix);

            if (choix == 1) 
            {
                // Décaler les comptes suivants
                for (int j = i; j < nombrecompte - 1; j++) 
                {
                    tbcompte[j] = tbcompte[j + 1];
                }

                // Réduire le nombre de comptes
                nombrecompte--;

                // Réallocation mémoire
                if (nombrecompte > 0) 
                {
                    tbcompte = realloc(tbcompte, nombrecompte * sizeof(compte));
                } else 
                {
                    free(tbcompte);
                    tbcompte = NULL;
                }

                printf("\n>>> Le compte %s a été supprimé avec succès.\n", num);
                fflush(stdin);
            } 
            else 
            {
                printf("\n>>> Suppression annulée.\n");
            }
            fflush(stdin);
            Sleep(2500);
            return;
        }
    }

    if (!trouve) 
    {
        printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
        Sleep(2500);
    }
}

/****************************9 consultation des mouvement d'un compte !! ***********/
    void situationCompte() 
    {
    char num[6];
    char saisie[10];
    int trouve = 0;

    system("cls");
    printf(">>> Veuillez entrer le numéro du compte:\n");
    printRaw("A");
    scanf("%9s",saisie);
    sprintf(num, "A%s", saisie);
    system("cls");
    fflush(stdin);

    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (strcmp(c->numero, num) == 0) 
        {

            trouve = 1;

            int totalMouvements = c->depot + c->retrait + c->consultation;

            printf(">>> Situation des mouvements du compte %s\n\n", c->numero);
            printf("Nombre total de mouvements : %d\n\n", totalMouvements);

            Loading_screen ();
            break;
        }
    }

    if (!trouve) 
    {
        printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
        Sleep(2500);
    }

    // Retour au menu
    int retour;
    do 
    {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        if (scanf("%d", &retour) != 1) 
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1;
        }
    } while (retour != 0);
    fflush(stdin);
    system("cls");
    next_stage();
}

/**************************10 consultation nombre de depot ********************/
void situationDepot() 
{
    char num[6];
    char saisie[10];
    int trouve = 0;

    system("cls");
    printf(">>> Veuillez entrer le numéro du compte:\n");
    printRaw("A");
    scanf("%9s",saisie);
    sprintf(num, "A%s", saisie);
    system("cls");
    fflush(stdin);

    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (strcmp(c->numero, num) == 0) 
        {
            trouve = 1;

            printf(">>> Situation des dépôts du compte %s\n\n", c->numero);
            printf("Nombre total de dépôts : %d\n\n", c->depot);

            Loading_screen();
            break;
        }
    }

    if (!trouve) 
    {
        printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
        Sleep(2500);
    }

    // Retour au menu
    int retour;
    do 
    {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        if (scanf("%d", &retour) != 1) 
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1;
        }
    } while (retour != 0);
    fflush(stdin);
    system("cls");
    next_stage();
}
/************************** 11 situation des retrait d'un compte !!!! **********/
void situationRetrait() 
{
    char num[6];
    char saisie[10];
    int trouve = 0;

    system("cls");
    printf(">>> Veuillez entrer le numéro du compte:\n");
    printRaw("A");
    scanf("%9s",saisie);
    sprintf(num, "A%s", saisie);
    system("cls");
    fflush(stdin);

    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (strcmp(c->numero, num) == 0) 
        {
            trouve = 1;

            printf(">>> Situation des retraits du compte %s\n\n", c->numero);
            printf("Nombre total de retraits : %d\n\n", c->retrait);

            Loading_screen();
            break;
        }
    }

    if (!trouve) 
    {
        printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
        Sleep(2500);
    }

    // Retour au menu
    int retour;
    do 
    {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        if (scanf("%d", &retour) != 1) 
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1;
        }
    } while (retour != 0);
    fflush(stdin);
    system("cls");
    next_stage();
}
/**************************12 situation des consultation d'un compte ************/

void situationConsultation() 
{
    char num[6];
    char saisie[10];
    int trouve = 0;

    system("cls");
    printf(">>> Veuillez entrer le numéro du compte:\n");
    printRaw("A");
    scanf("%9s",saisie);
    sprintf(num, "A%s", saisie);
    system("cls");
    fflush(stdin);

    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (strcmp(c->numero, num) == 0) 
        {
            trouve = 1;

            printf(">>> Situation des consultations du compte %s\n\n", c->numero);
            printf("Nombre total de consultations : %d\n\n", c->consultation);

            Loading_screen();
            break;
        }
    }

    if (!trouve) 
    {
        printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
        Sleep(2500);
    }

    // Retour au menu
    int retour;
    do 
    {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        if (scanf("%d", &retour) != 1) 
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1;
        }
    } while (retour != 0);
    fflush(stdin);
    system("cls");
    next_stage();
}
/*************************** 13 situation global detailler des mouvement d'un compte*****/
void situationMouvements() 
{
    char num[12];
    char saisie[10];
    int trouve = 0;

    system("cls");
    printf(">>> Veuillez entrer le numéro du compte:\n\n");
    printRaw("A");
    scanf("%9s",saisie);
    sprintf(num, "A%s", saisie);
    system("cls");
    fflush(stdin);
    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (strcmp(c->numero, num) == 0) 
        {
            trouve = 1;

            int totalMouvements = c->depot + c->retrait + c->consultation;

            printf(">>> Situation globale des mouvements du compte %s\n\n", c->numero);
            printf("Nombre total de dépôts        : %d\n", c->depot);
            printf("Nombre total de retraits      : %d\n", c->retrait);
            printf("Nombre total de consultations : %d\n", c->consultation);
            printf("-------------------------------------------\n");
            printf("Somme totale des mouvements   : %d\n\n", totalMouvements);

            Loading_screen();
            break;
        }
    }

    if (!trouve) 
    {
        printf("\n>>> Erreur: aucun compte trouvé avec ce numéro.\n");
        Sleep(2500);
    }

    // Retour au menu
    int retour;
    do 
    {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        if (scanf("%d", &retour) != 1) 
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1;
        }
    } while (retour != 0);
    fflush(stdin);
    system("cls");
    next_stage();
}
/************************** 14 Liste des compte cree a une periode donner !!!*****/
void listeComptesDate() 
{
    int jour, mois, annee;
    int valide = 0;

    // Saisie sécurisée du mois
    do 
    {
        printf(">>> Donner le mois (1-12): ");
        if (scanf("%d", &mois) != 1 || mois < 1 || mois > 12) 
        {
            printf("\n>>> Erreur: veuillez entrer un mois valide.\n");
            Sleep(2000);
            fflush(stdin);
            valide = 0;
        } else valide = 1;
    } while (!valide);

    // Saisie sécurisée de l’année
    do 
    {
        printf(">>> Donner l'année: ");
        if (scanf("%d", &annee) != 1 || annee < 1900) 
        {
            printf("\n>>> Erreur: veuillez entrer une année valide.\n");
            Sleep(2000);
            fflush(stdin);
            valide = 0;
        } else valide = 1;
    } while (!valide);

    // Calcul année bissextile
    int bissextile = (annee % 4 == 0 && (annee % 100 != 0 || annee % 400 == 0));

    // Déterminer le nombre max de jours pour ce mois
    int maxJour;
    if (mois == 2) 
    {
        maxJour = bissextile ? 29 : 28;
    } 
    else if (mois == 4 || mois == 6 || mois == 9 || mois == 11) 
    {
        maxJour = 30;
    } 
    else 
    {
        maxJour = 31;
    }

    // Saisie sécurisée du jour
    do {
        printf(">>> Donner le jour (1-%d): ", maxJour);
        if (scanf("%d", &jour) != 1 || jour < 1 || jour > maxJour) 
        {
            printf("\n>>> Erreur: veuillez entrer un jour valide pour ce mois.\n");
            Sleep(2000);
            fflush(stdin);
            valide = 0;
        } else valide = 1;
    } while (!valide);

    fflush(stdin);
    system("cls");

    // Conversion mois en lettres
    char *moisNom[] = {"janvier","février","mars","avril","mai","juin",
                       "juillet","août","septembre","octobre","novembre","décembre"};

    // Calcul du jour de la semaine
    struct tm dateInfo = {0};
    dateInfo.tm_mday = jour;
    dateInfo.tm_mon = mois - 1;
    dateInfo.tm_year = annee - 1900;
    mktime(&dateInfo);

    char *joursNom[] = {"dimanche","lundi","mardi","mercredi","jeudi","vendredi","samedi"};

    // Compter et afficher les comptes créés ce jour-là
    int compteur = 0;
    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (c->d_creation.jour == jour &&
            c->d_creation.mois == mois &&
            c->d_creation.annee == annee) 
        {
            compteur++;
            printf("Compte %s - Propriétaire: %s %s\n", 
                   c->numero, c->nom, c->prenom);
            printf("Créé le %s %02d %s %d à %02d:%02d:%02d\n\n",
                   joursNom[dateInfo.tm_wday], jour, moisNom[mois-1], annee,
                   c->d_creation.heure, c->d_creation.minute, c->d_creation.seconde);
            printf("-----------------------------------------------\n");       
        }
    }

    printf("\n>>> Nombre total de comptes créés ce jour-là : %d\n\n", compteur);

    Loading_screen();

    // Retour au menu
    int retour;
    do {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        if (scanf("%d", &retour) != 1) 
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1;
        }
    } while (retour != 0);
    fflush(stdin);
    system("cls");
    next_stage();
}

/************************15 liste des compte cree entre deux date !!*********************/

void listeComptesEntreDeuxDates() 
{
    int jour1, mois1, annee1;
    int jour2, mois2, annee2;
    int valide = 0;

    // ===== Saisie de la première date =====
    printf("===============Recherche de compte cree entre deu date !! =================\n\n");
    printf(">>> Donnez première date (début)\n");

    // Mois
    do 
    {
        printf(">>> Donner le mois (1-12): ");
        if (scanf("%d", &mois1) != 1 || mois1 < 1 || mois1 > 12) 
        {
            printf("\n>>> Erreur: mois invalide.\n");
            Sleep(2000);
            fflush(stdin);
            valide = 0;
        } else valide = 1;
    } while (!valide);

    // Année
    do {
        printf(">>> Donner l'année: ");
        if (scanf("%d", &annee1) != 1 || annee1 < 1900) 
        {
            printf("\n>>> Erreur: année invalide.\n");
            Sleep(2000);
            fflush(stdin);
            valide = 0;
        } 
        else valide = 1;
    } while (!valide);

    // Bissextile
    int bissextile1 = (annee1 % 4 == 0 && (annee1 % 100 != 0 || annee1 % 400 == 0));
    int maxJour1 = (mois1 == 2) ? (bissextile1 ? 29 : 28) :
                   (mois1==4||mois1==6||mois1==9||mois1==11 ? 30 : 31);               

    // Jour
    do {
        printf(">>> Donner le jour (1-%d): ", maxJour1);
        if (scanf("%d", &jour1) != 1 || jour1 < 1 || jour1 > maxJour1) 
        {
            printf("\n>>> Erreur: jour invalide.\n");
            Sleep(2000);
            fflush(stdin);
            valide = 0;
        } 
        else valide = 1;
    } while (!valide);

    // ===== Saisie de la deuxième date =====
    printf("\n>>> Deuxième date (fin)\n");

    // Mois
    do 
    {
        printf(">>> Donner le mois (1-12): ");
        if (scanf("%d", &mois2) != 1 || mois2 < 1 || mois2 > 12) 
        {
            printf("\n>>> Erreur: mois invalide.\n");
            Sleep(2000);
            fflush(stdin);
            valide = 0;
        } 
        else valide = 1;
    } while (!valide);

    // Année
    do 
    {
        printf(">>> Donner l'année: ");
        if (scanf("%d", &annee2) != 1 || annee2 < 1900) 
        {
            printf("\n>>> Erreur: année invalide.\n");
            Sleep(2000);
            fflush(stdin);
            valide = 0;
        } 
        else valide = 1;
    } while (!valide);

    // Bissextile
    int bissextile2 = (annee2 % 4 == 0 && (annee2 % 100 != 0 || annee2 % 400 == 0));
    int maxJour2 = (mois2 == 2) ? (bissextile2 ? 29 : 28) :
                   (mois2==4||mois2==6||mois2==9||mois2==11 ? 30 : 31);

    // Jour
    do 
    {
        printf(">>> Donner le jour (1-%d): ", maxJour2);
        if (scanf("%d", &jour2) != 1 || jour2 < 1 || jour2 > maxJour2) 
        {
            printf("\n>>> Erreur: jour invalide.\n");
            Sleep(2000);
            fflush(stdin);
            valide = 0;
        } 
        else valide = 1;
    } while (!valide);

    fflush(stdin);
    system("cls");

    // Conversion mois en lettres
    char *moisNom[] = {"janvier","février","mars","avril","mai","juin",
                       "juillet","août","septembre","octobre","novembre","décembre"};
    char *joursNom[] = {"dimanche","lundi","mardi","mercredi","jeudi","vendredi","samedi"};

    // Transformer les deux dates en time_t pour comparaison
    struct tm debut = {0}, fin = {0};
    debut.tm_mday = jour1; debut.tm_mon = mois1-1; debut.tm_year = annee1-1900;
    fin.tm_mday   = jour2; fin.tm_mon   = mois2-1; fin.tm_year   = annee2-1900;
    time_t t1 = mktime(&debut);
    time_t t2 = mktime(&fin);

    // Compter et afficher les comptes créés entre ces deux dates
    int compteur = 0;
    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];

        struct tm creation = {0};
        creation.tm_mday = c->d_creation.jour;
        creation.tm_mon  = c->d_creation.mois - 1;
        creation.tm_year = c->d_creation.annee - 1900;
        time_t tc = mktime(&creation);

        if (tc >= t1 && tc <= t2) 
        {
            compteur++;
            printf("Compte %s - Propriétaire: %s %s\n", 
                   c->numero, c->nom, c->prenom);
            printf("Créé le %s %02d %s %d à %02d:%02d:%02d\n",
                   joursNom[creation.tm_wday], c->d_creation.jour, moisNom[c->d_creation.mois-1], c->d_creation.annee,
                   c->d_creation.heure, c->d_creation.minute, c->d_creation.seconde);
            printf("-----------------------------------------------\n");
        }
    }

    printf("\n>>> Nombre total de comptes créés entre ces deux dates : %d\n\n", compteur);

    Loading_screen();

    // Retour au menu
    int retour;
    do 
    {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        if (scanf("%d", &retour) != 1) 
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1;
        }
    } while (retour != 0);
    fflush(stdin);
    system("cls");
    next_stage();
}

/*************************16 afficher tous les comptes !! *********************/
void listeComptes() 
{
    system("cls");
    printf("=============== Liste de tous les comptes créés ===============\n\n");

    if (nombrecompte == 0) 
    {
        printf(">>> Aucun compte n'a encore été créé.\n");
        Sleep(2000);
        return;
    }

    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        printf("---------------------------------------------------------------\n");
        printf("Numéro de compte: %s\n", c->numero);
        printf("Nom: %s\n", c->nom);
        printf("Prénom: %s\n", c->prenom);
        printf("Type: %s\n", c->type);
        printf("Solde: %.2lf GNF\n", c->solde);
        printf("État: %s\n", c->etat);
        printf("Date de création: %02d/%02d/%d %02d:%02d:%02d\n",
               c->d_creation.jour, c->d_creation.mois, c->d_creation.annee,
               c->d_creation.heure, c->d_creation.minute, c->d_creation.seconde);
    }

    printf("---------------------------------------------------------------\n");
    printf(">>> Total des comptes créés : %d\n", nombrecompte);

    // Attente du retour au menu
    int retour;
    do 
    {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        scanf("%d", &retour);
        fflush(stdin);
    } while (retour != 0);

    system("cls");
    next_stage();
}
/************************ 17 Liste des compte en activiter !! ********************/

void listeComptesActifs() 
{
    int compteur = 0;
    system("cls");
    printf(">>> Liste des comptes actifs\n\n");

    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (strcmp(c->etat, "Actif") == 0) 
        {
            compteur++;
            printf("Compte %s - Propriétaire: %s %s\n", c->numero, c->nom, c->prenom);
            printf("Type: %s | Solde: %.2lf GNF\n", c->type, c->solde);
            printf("Créé le %02d/%02d/%d à %02d:%02d:%02d\n",
                   c->d_creation.jour, c->d_creation.mois, c->d_creation.annee,
                   c->d_creation.heure, c->d_creation.minute, c->d_creation.seconde);
            printf("-----------------------------------------------\n");
        }
    }

    printf("\n>>> Nombre total de comptes actifs : %d\n\n", compteur);

    Loading_screen();

    // Retour au menu
    int retour;
    do {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        if (scanf("%d", &retour) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1;
        }
    } while (retour != 0);
    fflush(stdin);
    system("cls");
    next_stage();
}


/************************ 18 Liste des compte bloquer !! ********************/

void listeComptesBloques() 
{
    int compteur = 0;
    system("cls");
    printf(">>> Liste des comptes bloqués\n\n");

    for (int i = 0; i < nombrecompte; i++) 
    {
        compte *c = &tbcompte[i];
        if (strcmp(c->etat, "Bloqué") == 0) 
        {
            compteur++;
            printf("Compte %s - Propriétaire: %s %s\n", c->numero, c->nom, c->prenom);
            printf("Type: %s | Solde: %.2lf GNF\n", c->type, c->solde);
            printf("Créé le %02d/%02d/%d à %02d:%02d:%02d\n",
                   c->d_creation.jour, c->d_creation.mois, c->d_creation.annee,
                   c->d_creation.heure, c->d_creation.minute, c->d_creation.seconde);
            printf("-----------------------------------------------\n");
        }
    }

    printf("\n>>> Nombre total de comptes bloqués : %d\n\n", compteur);

    Loading_screen();

    // Retour au menu
    int retour;
    do 
    {
        printf("\nAppuyez sur 0 pour revenir au menu principal: ");
        if (scanf("%d", &retour) != 1) 
        {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF);
            retour = -1;
        }
        
    } while (retour != 0);
    fflush(stdin);
    system("cls");
    next_stage();
}
/************************ Fin des fonction du menu !!!!!!! **************************/


void Loading_screen () //ecran de chargement
{
printRaw("9"); Sleep(1000); printRaw("\b \b"); 
printRaw("8"); Sleep(1000); printRaw("\b \b"); 
printRaw("7"); Sleep(1000); printRaw("\b \b"); 
printRaw("6"); Sleep(1000); printRaw("\b \b"); 
printRaw("5"); Sleep(1000); printRaw("\b \b"); 
printRaw("4"); Sleep(1000); printRaw("\b \b"); 
printRaw("3"); Sleep(1000); printRaw("\b \b");
printRaw("2"); Sleep(1000); printRaw("\b \b");
printRaw("1"); Sleep(1000); printRaw("\b \b");
printRaw("0"); Sleep(0500); printRaw("\b \b");

}

void next_stage() // etape suivante !!
{
system("cls");
printf("Etape suivante ...");
Sleep(1500);
system("cls");
}

//centrage ********************************************

void printCenter(const char *format, ...) 
{
    char buffer[1024];
    va_list args;
    va_start(args, format);
    vsnprintf(buffer, sizeof(buffer), format, args);
    va_end(args);

    // largeur console
    CONSOLE_SCREEN_BUFFER_INFO csbi;
    GetConsoleScreenBufferInfo(GetStdHandle(STD_OUTPUT_HANDLE), &csbi);
    int columns = csbi.srWindow.Right - csbi.srWindow.Left + 1;

    int x = (columns - (int)strlen(buffer)) / 2;
    if (x < 0) x = 0;

    // position curseur
    COORD coord;
    coord.X = x;
    coord.Y = csbi.dwCursorPosition.Y;
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);

    //  utiliser vprintf directement pour éviter la macro
    fprintf(stdout, "%s\n", buffer);
}

// fonction (pas centrée)

void printRaw(const char *format, ...) 
{
    va_list args;
    va_start(args, format);
    vprintf(format, args); // vrai printf
    va_end(args);
}