#ifndef GUYMAITO_H
#define GUYMAITO_H

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>
#include <locale.h>
#include <conio.h>
#include <ctype.h>
// constente de compte
#define MAX  5000
#define NOM 15
#define PRENOM 25
#define TYPE 8
#define ADRESSE 30
#define ETAT 8

//fin constente de compte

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