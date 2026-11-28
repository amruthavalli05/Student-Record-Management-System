/*Why do we create it?

This module handles file operations.

It should:
- Save the complete linked list into student.dat.
- Load saved records when the application starts.
- Handle the situation where the data file does not exist.
Why separate it?

We want student records to remain available even after closing the application.*/

#include "student.h"

void save_students(SLL *ptr)
{
    FILE *fp;

    fp = fopen("student.dat", "w");

    if(fp == NULL)
    {
        printf("File opening failed\n");
        return;
    }

    while(ptr != NULL)
    {
        fprintf(fp, "%d\n%s\n%.2f\n",
                ptr->rollno, ptr->name, ptr->percentage);

        ptr = ptr->next;
    }

    fclose(fp);

    printf("Student records saved successfully\n");
}

void load_students(SLL **ptr)
{
    FILE *fp;
    SLL *new, *temp;
    int id;
    char name[50];
    float per;

    fp = fopen("student.dat", "r");

    if(fp == NULL)
    {
        printf("No saved records found\n");
        return;
    }

    while(fscanf(fp, "%d\n", &id) == 1)
    {
        if(fgets(name, sizeof(name), fp) == NULL)
            break;

        name[strcspn(name, "\n")] = '\0';

        if(fscanf(fp, "%f", &per) != 1)
            break;

        new = (SLL *)malloc(sizeof(SLL));

        if(new == NULL)
        {
            printf("Memory allocation failed\n");
            fclose(fp);
            return;
        }

        new->rollno = id;
        strcpy(new->name, name);
        new->percentage = per;
        new->next = NULL;

        if(*ptr == NULL)
        {
            *ptr = new;
        }
        else
        {
            temp = *ptr;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = new;
        }
    }

    fclose(fp);

    printf("Student records loaded successfully\n");
}

