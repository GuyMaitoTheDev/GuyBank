#ifndef GUYMAITO_H
#define GUYMAITO_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>
#include <locale.h>
#include <conio.h> // pour les étoiles dans le password ****

#define MAX_COMPTES 5000

    typedef struct 
    {
        char nom[10];
        char prenom[25];
        char adresse[15];
    } infoC;

    typedef struct 
    {
        int day;
        int mois;
        int year;
    } date;

    typedef struct 
    {
        int num;
        double sold;
        char type[7];
        infoC info;
        date d_creation;
        char etat[7];
        int depot;
        int retrait;
        int consultation;
    } Compte;

    // Prototypes
    int login();
    void menu();

#endif
