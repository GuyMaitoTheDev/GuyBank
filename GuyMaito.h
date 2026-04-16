#ifndef GUYMAITO_H
#define GUYMAITO_H


/******************* Les biblihotheque a inclure*********************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include <locale.h>
#include <conio.h> //Pour les etoile dans mon password ****

#define MAX_COMPTES 5000 //Limite max

/******************* Les structure *********************/

    typedef struct
    {
        char nom [10];
        char prenom[25]; //gestion des info du propio du compte
        char adresse[15];
    } infoC;

    typedef struct
    {
        int day;
        int mois; // gestion de la date 
        int year;
    } date;

    typedef struct
    {
        int num;
        double sold;
        char type[7];
        infoC info;
        date d_creation; // gestion du compte
        char etat [7]; // actif ou bloque
        int depot;
        int retrait;
        int consultation;

    
    } Compte;


/******************* Les Prototypes*********************/

// Les Prototypes de connexion !!
    int login();
    void menu();

// Les Prototypes des fonction du menu !!

//Creation du compte option 1

    Compte* creationCompte();
    Compte** ajouterCompte(Compte** Comptes,int* nbComptes);
    void depot(Compte* c);
    void retrait(Compte* c);
    void consultation(Compte* c);
    void activerCompte(Compte*c);
    void bloquerCompte(Compte* c);


#endif