#ifndef GUYMAITO_H
#define GUYMAITO_H

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>
#include <locale.h>
#include <conio.h>
#include <ctype.h>
#include <time.h>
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
    int jour;
    int mois;
    int annee;
    int heure;
    int minute;
    int seconde;
} datetime;


typedef struct
 {
    char numero[6];
    double solde;
    char type [9]; // cette structure gere le type compte
    char nom [15];
    char prenom [25];
    char adresse [31]; 
    datetime d_creation; // gestion de la date et de l'heure des compte
    char etat[10];
    int depot;
    datetime d_depot[MAX]; // gestion de la date des depot
    int retrait;
    datetime d_retrait[MAX]; // gestion de date de retrait
    int consultation;
    datetime d_consultation[MAX]; //gestion de la date de consultation

 } compte;

 /********************Les prototype de fonction !!!********************/

 void login (); // cest pour la connexion
 void menu (); // gere le menu

/************************fonction du menu ********************************/
 void creationCompte ();  // 1 creation de compte
 void depot ();           // 2 depot
 void retrait ();        // 3 retrait
 void consultation ();  // 4 consultation du solde
 void bloquage ();     // 5 bloquage de compte
 void activation ();  // 6 activation de compte
 void modification(); // 7 modification de compte
 void suppression(); // 8 suppression de compte

 void listeComptes(); // 16 Afficher tout les compte cree !!


 /***************Fonction tips by me ************/
 void Loading_screen ();
 void next_stage();



#endif