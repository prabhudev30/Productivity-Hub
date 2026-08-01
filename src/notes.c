#include <stdio.h>
#include "../include/notes.h"


void addNote()
{
    char note[200];

    FILE *file;

    file = fopen("data/notes.txt","a");


    printf("\nEnter your note: ");
    scanf(" %[^\n]", note);


    fprintf(file,"%s\n",note);


    fclose(file);


    printf("\nNote saved successfully!\n");
}



void viewNotes()
{
    char note[200];

    FILE *file;

    file = fopen("data/notes.txt","r");


    if(file == NULL)
    {
        printf("\nNo notes found!\n");
        return;
    }


    printf("\n--------- NOTES ---------\n");


    while(fgets(note,sizeof(note),file))
    {
        printf("%s",note);
    }


    fclose(file);
}



void notesMenu()
{
    int choice;


    while(1)
    {
        printf("\n========================");
        printf("\n        NOTES");
        printf("\n========================");


        printf("\n1. Add Note");
        printf("\n2. View Notes");
        printf("\n3. Back");


        printf("\n\nEnter choice: ");
        scanf("%d",&choice);


        switch(choice)
        {
            case 1:
                addNote();
                break;


            case 2:
                viewNotes();
                break;


            case 3:
                return;


            default:
                printf("\nInvalid choice!");
        }
    }
}