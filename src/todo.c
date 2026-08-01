#include <stdio.h>
#include <string.h>
#include "../include/todo.h"


struct Task
{
    char name[50];
    int completed;
};


void addTask()
{
    struct Task t;

    FILE *file = fopen("data/tasks.txt","a");

    printf("\nEnter task name: ");
    scanf("%s",t.name);

    t.completed = 0;

    fprintf(file,"%s %d\n",t.name,t.completed);

    fclose(file);

    printf("\nTask added successfully!\n");
}


void viewTasks()
{
    struct Task t;

    FILE *file = fopen("data/tasks.txt","r");


    if(file == NULL)
    {
        printf("\nNo tasks found!\n");
        return;
    }


    printf("\n------ Your Tasks ------\n");


    while(fscanf(file,"%s %d",t.name,&t.completed)!=EOF)
    {
        printf("%s - ",t.name);

        if(t.completed==1)
            printf("Completed\n");
        else
            printf("Pending\n");
    }


    fclose(file);
}



void completeTask()
{
    struct Task t;

    char taskName[50];

    FILE *file;
    FILE *temp;


    file=fopen("data/tasks.txt","r");
    temp=fopen("data/temp.txt","w");


    printf("\nEnter task name to complete: ");
    scanf("%s",taskName);


    while(fscanf(file,"%s %d",t.name,&t.completed)!=EOF)
    {

        if(strcmp(t.name,taskName)==0)
        {
            t.completed=1;
        }

        fprintf(temp,"%s %d\n",t.name,t.completed);

    }


    fclose(file);
    fclose(temp);


    remove("data/tasks.txt");
    rename("data/temp.txt","data/tasks.txt");


    printf("\nTask completed!\n");

}



void todoMenu()
{
    int choice;


    while(1)
    {

        printf("\n========================");
        printf("\n       TO-DO MANAGER");
        printf("\n========================");


        printf("\n1. Add Task");
        printf("\n2. View Tasks");
        printf("\n3. Complete Task");
        printf("\n4. Back");


        printf("\n\nEnter choice: ");
        scanf("%d",&choice);



        switch(choice)
        {

            case 1:
                addTask();
                break;


            case 2:
                viewTasks();
                break;


            case 3:
                completeTask();
                break;


            case 4:
                return;


            default:
                printf("\nInvalid choice!");

        }

    }
}