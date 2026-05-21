# GuyBank

GuyBank 💳
📌 Description
GuyBank est une application bancaire en C permettant à un administrateur de gérer des comptes clients.
Elle propose un menu interactif avec des fonctionnalités complètes : création, gestion, suivi des mouvements et affichage des statistiques.

Ce projet est développé dans le cadre d’un exercice pratique de programmation en C, par le Groupe 4.

🚀 Fonctionnalités principales
Connexion sécurisée : login avec mot de passe masqué (Admin / Groupe4).

Menu interactif avec 18 options :

Création de compte

Dépôt

Retrait

Consultation du solde

Blocage de compte

Activation de compte

Modification des informations

Suppression de compte

Situation des mouvements (total)

Situation globale des dépôts

Situation globale des retraits

Situation globale des consultations

Situation détaillée des mouvements

Liste des comptes créés à une date donnée

Liste des comptes créés entre deux dates

Liste de tous les comptes

Liste des comptes actifs

Liste des comptes bloqués

🛠️ Technologies utilisées
Langage : C (ANSI C, compilable avec GCC ou MSVC)

Bibliothèques :

<stdio.h> / <stdlib.h> : entrées/sorties et gestion mémoire

<string.h> : manipulation de chaînes

<conio.h> : saisie sécurisée (masquage du mot de passe)

<ctype.h> : validation des caractères

<time.h> : gestion des dates et heures

<windows.h> : fonctions système (effacement écran, pause)

📂 Structure du projet
GuyMaito.h : définitions des structures (compte, datetime) et prototypes des fonctions.

GuyBank.c : point d’entrée, affichage du menu et gestion des choix.

def.c : implémentation des fonctions (création, dépôt, retrait, etc.).

🧑‍💻 Exemple d’utilisation
Lancer le programme.

Se connecter avec :

Nom d’utilisateur : Admin

Mot de passe : Groupe4

Naviguer dans le menu pour créer et gérer des comptes.

Exemple :

Créer un compte courant avec un solde initial ≥ 50.000 GNF.

Effectuer un dépôt ou un retrait.

Consulter les mouvements ou afficher la liste des comptes actifs.

👥 Équipe
Projet réalisé par Groupe 4 :

Kone Doyeri Ousmane Chiaka (Chef)

Amadou Diallo

Oumou Koultoumy Baldé

Abdourahamane I Baldé

Doussou Baldé

📌 Objectifs pédagogiques
Manipulation des structures en C.

Utilisation de la mémoire dynamique (calloc, realloc).

Gestion des entrées sécurisées (validation, masquage).

Implémentation d’un menu extensible avec plusieurs fonctionnalités.

Pratique de la gestion des dates et heures avec time.h.
