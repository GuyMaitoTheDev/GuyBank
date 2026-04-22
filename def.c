#include "GuyMaito.h"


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





}
