/***************Deffinition des fonction du menu****************/

#include "GuyMaito.h"

//option 1 creation de compte !!

    Compte* creationCompte()

{
    Compte* c =calloc(1,sizeof(Compte));

    printf("=== Création d’un compte ===\n");

    printf("Numéro du compte: ");
    scanf("%d", &c->num);
    getchar(); //  consomme le '\n' laissé par scanf
    system("cls");
    printf(">>> Le Numéro de compte est : %d\n",c->num);

    Sleep (2000);
    system("cls");

    printf("Nom: ");
    fgets(c->info.nom, sizeof(c->info.nom), stdin);
    c->info.nom[strcspn(c->info.nom, "\n")] = '\0'; // retire le '\n'
    system("cls");

    printf("Prénom: ");
    fgets(c->info.prenom, sizeof(c->info.prenom), stdin);
    c->info.prenom[strcspn(c->info.prenom, "\n")] = '\0';
    system("cls");
    printf(">>> Le Nom & Le prénom du propriétaire du compte est : %s %s\n",c->info.nom,c->info.prenom);

    Sleep(2000);
    system("cls");


    printf("Adresse: ");
    fgets(c->info.adresse, sizeof(c->info.adresse), stdin);
    c->info.adresse[strcspn(c->info.adresse, "\n")] = '\0';
    system("cls");
    printf(">>> L'Adresse du propriétaire du compte est : %s\n",c->info.adresse);
    Sleep(2000);
    system("cls");


    // Choix du type de compte
    int* choixType= calloc (1,sizeof(int));
    do {
        if (*choixType!=0 && *choixType != 1 && *choixType !=2)
        {
            printf("Nombre invlide choisire entre 1 & 2\n");
        }
        printf(">>>Type de compte :\n");
        printf("1. Courant\n");
        printf("2. Epargne\n");
        printf("Votre choix: ");
        scanf("%d", choixType);
        getchar(); // consomme le '\n'
        system("cls");
    } while (*choixType != 1 && *choixType != 2);

    if (*choixType == 1) 
    {
        strcpy(c->type, "Courant");
        printf("Le compte est de type Courant !!\n");

        Sleep(2000);
        system("cls");
    } 
    else if (*choixType == 2)
    {
        strcpy(c->type, "Epargne");
        printf("Le compte est de type Epargne !!\n");
        Sleep(2000);
        system("cls");
    }

    printf("Solde initial du Compte: ");
    scanf("%.2lf", &c->sold);
    getchar(); // consomme le '\n'
    system ("cls");
    printf(">>> Le sold initial est de : %lf GNF\n",c->sold);
    Sleep(2000);
    system("cls");

    printf("Date de création (jour / mois / année):\n ");

    Sleep(1000);

    printf("Jours au format numérique :\n");
    scanf("%d", &c->d_creation.day);
    system("cls");
    printf("mois au format numérique :\n");
    scanf("%d", &c->d_creation.mois);
    system("cls");
    printf("Année au format numérique :\n");
    scanf("%d", &c->d_creation.year);
    system("cls");
    printf(">>> La date de création du compte est : %d/%d/%d\n",c->d_creation.day,c->d_creation.mois,c->d_creation.year);
    

    strcpy(c->etat, "Actif"); // état par défaut
    c->depot = 0;
    c->retrait = 0;
    c->consultation = 0;
    Sleep(2000);
    system("cls");

    printf("\n>>> Compte créé avec succès !!\n");

    Sleep (2000);



    return c;
}

/**********Option 1 ajout de Compte************/

Compte** ajouterCompte (Compte** comptes, int*nbComptes)

    {

        if (*nbComptes >= MAX_COMPTES)
        {
            printf(">>> Limite de %d comptes atteinte !\n", MAX_COMPTES); //si le compte attent la limite de 5000
            return comptes;
        }
        comptes= realloc (comptes, (*nbComptes + 1)* sizeof(Compte*));
        comptes[*nbComptes] = creationCompte();
        (*nbComptes)++;
        return comptes;

    }


/****************Option 5 bloqué compte*****************/

void bloquerCompte(Compte* c)
{
    strcpy(c->etat, "bloque");
    printf(">>> Compte %d bloqué.\n", c->num);
}

/***************Option 6 activation de compte******************/

void activerCompte(Compte* c)
{
    strcpy(c->etat, "actif");
    printf(">>> Compte %d activé.\n", c->num);
}

