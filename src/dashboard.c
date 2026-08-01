#include <stdio.h>
#include "../include/dashboard.h"


void dashboard()
{
    FILE *habitFile;
    FILE *taskFile;

    char name[50];
    int status;

    int totalHabits = 0;
    int completedHabits = 0;

    int totalTasks = 0;
    int completedTasks = 0;


    habitFile = fopen("data/habits.txt","r");


    if(habitFile != NULL)
    {
        while(fscanf(habitFile,"%s %d",name,&status)!=EOF)
        {
            totalHabits++;

            if(status == 1)
                completedHabits++;
        }

        fclose(habitFile);
    }



    taskFile = fopen("data/tasks.txt","r");


    if(taskFile != NULL)
    {
        while(fscanf(taskFile,"%s %d",name,&status)!=EOF)
        {
            totalTasks++;

            if(status == 1)
                completedTasks++;
        }

        fclose(taskFile);
    }



    printf("\n====================================");
    printf("\n        PRODUCTIVITY REPORT");
    printf("\n====================================");


    printf("\n\nHABITS");
    printf("\nTotal Habits      : %d",totalHabits);
    printf("\nCompleted Habits  : %d",completedHabits);


    printf("\n\nTASKS");
    printf("\nTotal Tasks       : %d",totalTasks);
    printf("\nCompleted Tasks   : %d",completedTasks);



    int total = totalHabits + totalTasks;
    int completed = completedHabits + completedTasks;


    if(total > 0)
    {
        printf("\n\nOverall Progress : %d%%",(completed*100)/total);
    }
    else
    {
        printf("\n\nOverall Progress : 0%%");
    }


    printf("\n====================================\n");
}