#include "../include/dashboard.h"
#include "../include/notes.h"
#include "../include/todo.h"
#include "../include/habit.h"
#include <stdio.h>

void showMenu()
{
    printf("\n\n");
    printf("============================================\n");
    printf("          PRODUCTIVITY HUB v1.0\n");
    printf("============================================\n");
    printf("   Personal Productivity Management System\n");
    printf("============================================\n");

    printf("\n1. Habit Tracker");
    printf("\n2. To-Do Manager");
    printf("\n3. Notes");
    printf("\n4. Productivity Dashboard");
    printf("\n5. Exit");

    printf("\n\n============================================\n");
}


int main()
{
    int choice;

    printf("\nWelcome to Productivity Hub!");
    printf("\nDeveloped using C Programming");
    printf("\nVersion 1.0\n");


    while(1)
    {
        showMenu();

        printf("\nEnter your choice: ");
        int rc = scanf("%d",&choice);

        if(rc == EOF)
        {
            printf("\nInput closed. Exiting.\n");
            return 0;
        }

        if(rc != 1)
        {
            int ch;
            while((ch = getchar()) != '\n' && ch != EOF) { }
            printf("\nPlease enter a number from 1 to 5.\n");
            continue;
        }


        switch(choice)
        {
            case 1:
                habitMenu();
                break;

            case 2:
                todoMenu();
                break;

            case 3:
                notesMenu();
                break;

            case 4:
                dashboard();
                break;

            case 5:
                printf("\nThank you for using Productivity Hub!\n");
                return 0;

            default:
                printf("\nInvalid Choice!\n");
        }
    }

    return 0;
}