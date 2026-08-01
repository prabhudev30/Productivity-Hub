#include <stdio.h>
#include <string.h>
#include "../include/habit.h"


struct Habit
{
    char name[50];
    int completed;
};


void addHabit()
{
    struct Habit h;
    FILE *file;

    file = fopen("data/habits.txt", "a");

    printf("\nEnter habit name: ");
    scanf("%s", h.name);

    h.completed = 0;

    fprintf(file, "%s %d\n", h.name, h.completed);

    fclose(file);

    printf("\nHabit added successfully!\n");
}


void viewHabits()
{
    struct Habit h;
    FILE *file;

    file = fopen("data/habits.txt", "r");

    if(file == NULL)
    {
        printf("\nNo habits found!\n");
        return;
    }


    printf("\n------ Your Habits ------\n");

    while(fscanf(file,"%s %d",h.name,&h.completed)!=EOF)
    {
        printf("%s - ",h.name);

        if(h.completed==1)
            printf("Completed\n");
        else
            printf("Pending\n");
    }

    fclose(file);
}


void completeHabit()
{
    struct Habit h;
    FILE *file;
    FILE *temp;

    char habitName[50];

    file = fopen("data/habits.txt", "r");
    temp = fopen("data/temp.txt", "w");

    if(file == NULL)
    {
        printf("\nNo habits found!\n");
        return;
    }

    printf("\nEnter habit name to complete: ");
    scanf("%s", habitName);

    while(fscanf(file,"%s %d",h.name,&h.completed)!=EOF)
    {
        if(strcmp(h.name, habitName)==0)
        {
            h.completed = 1;
        }

        fprintf(temp,"%s %d\n",h.name,h.completed);
    }

    fclose(file);
    fclose(temp);

    remove("data/habits.txt");
    rename("data/temp.txt","data/habits.txt");

    printf("\nHabit marked as completed!\n");
}


void habitMenu()
{
    int choice;

    while(1)
    {
        printf("\n========================");
        printf("\n      HABIT TRACKER");
        printf("\n========================");

        printf("\n1. Add Habit");
        printf("\n2. View Habits");
        printf("\n3. Complete Habit");
        printf("\n4. Back");

        printf("\n\nEnter choice: ");
        scanf("%d",&choice);


        switch(choice)
        {
            case 1:
                addHabit();
                break;

            case 2:
                viewHabits();
                break;


            case 3:
                completeHabit();
                break;

            case 4:
                return;

            default:
                printf("\nInvalid choice!");
        }
    }
}