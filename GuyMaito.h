#ifndef GUYMAITO_H
#define GUYMAITO_H

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>
#include <locale.h>
#include <conio.h>
#define MAX  5000

typedef struct

{
    int jours;
    int mois;
    int annee;
} date ;


typedef struct
 {
    int numero;
    float solde;
    char type [8];
    char nom [15];
    char prenom [25];
    char adresse [30]; // cette structure gere le type compte
    date d_creation;
    char etat[8];
    int depot;
    int retrait;
    int consultation;

 } compte;

 void login (); // cest pour la connexion
 void menu (); // gere le menu


 void creationCompte ();  // 1 creation de compte


#endif