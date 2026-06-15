#ifndef GUYMAITO_H
#define GUYMAITO_H

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include <string.h>
#include <locale.h>
#include <conio.h> // pour gerer les entre / sortie (windows)
#include <ctype.h> // test et transformation de carracteres
#include <time.h>
#include <stdarg.h> // permet de creer des fonction avec argument varuiable !! (Fonction by me)
// constente de compte
#define MAX 5000
#define NOM 15
#define PRENOM 25
#define TYPE 8
#define ADRESSE 30
#define ETAT 8
#define printf(...) printCenter(__VA_ARGS__) // __VA_ARGS__ repressente tout les argument passer a la fonction

// fin constente de compte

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
    char type[9]; // cette structure gere le type compte
    char nom[15];
    char prenom[25];
    char adresse[31];
    datetime d_creation; // gestion de la date et de l'heure des compte
    char etat[10];
    int depot;
    datetime d_depot[MAX]; // gestion de la date des depot
    int retrait;
    datetime d_retrait[MAX]; // gestion de date de retrait
    int consultation;
    datetime d_consultation[MAX]; // gestion de la date de consultation

} compte;

/********************Les prototype de fonction !!!********************/

void login(); // cest pour la connexion
void menu();  // gere le menu

/************************fonction du menu ********************************/
void creationCompte();             // 1 creation de compte
void depot();                      // 2 depot
void retrait();                    // 3 retrait
void consultation();               // 4 consultation du solde
void bloquage();                   // 5 bloquage de compte
void activation();                 // 6 activation de compte
void modification();               // 7 modification de compte
void suppression();                // 8 suppression de compte
void situationCompte();            // 9 Situation des mouvements d’un compte
void situationDepot();             // 10 Situation globale des dépôts
void situationRetrait();           // 11 Situation globale des retraits
void situationConsultation();      // 12 Situation globale des consultations
void situationMouvements();        // 13 detaille des mouve du compte !
void listeComptesDate();           // 14 Liste des compte cree a une date donner !!
void listeComptesEntreDeuxDates(); // 15 liste compte entre deux date !!
void listeComptes();               // 16 Afficher tout les compte cree !!
void listeComptesActifs();         // 17 liste de tous les compte en activiter !!
void listeComptesBloques();        // 18 liste de tous les compte blouer !!!

/***************Fonction tips by me ************/
void Loading_screen();
void next_stage();

// centrage affichage !!
void printCenter(const char *format, ...); // prend en argument une chaine de caractere constente
void printRaw(const char *format, ...);    // (...) le nombre d'argument de la fonction est variable

#endif