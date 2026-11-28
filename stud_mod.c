/*Why do we create it?

This module handles modifying existing student records.

It should:
- Search by roll number.
- Search by name.
- Search by percentage.
- Allow updating name and percentage.
- Keep the original roll number unchanged.
Why separate it?

Modification involves searching for the correct node and updating its data.*/

#include "student.h"

void modify_student(SLL *ptr)
{
    int choice, id, found = 0;
    float per,newper;
    char name[50];
    SLL *temp;

    if(ptr == NULL)
    {
        printf("Student list is empty\n");
        return;
    }

    printf("1. Search by Roll Number\n");
    printf("2. Search by Name\n");
    printf("3. Search by Percentage\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
        {
            printf("Enter roll number: ");
            scanf("%d", &id);

            temp = ptr;

            while(temp != NULL)
            {
                if(temp->rollno == id)
                {
                    found = 1;
                    break;
                }
                temp = temp->next;
            }
            break;
        }

        case 2:
        {
            printf("Enter name: ");
            scanf(" %49[^\n]", name);

            temp = ptr;

            while(temp != NULL)
            {
                if(strcmp(temp->name, name) == 0)
                {
                    printf("Roll No: %d  Name: %s  Percentage: %.2f\n",
                           temp->rollno, temp->name, temp->percentage);
                    found++;
                }
                temp = temp->next;
            }

            if(found == 0)
            {
                printf("Student record not found\n");
                return;
            }

            printf("Enter roll number to modify: ");
            scanf("%d", &id);

            temp = ptr;

            while(temp != NULL)
            {
                if(temp->rollno == id && strcmp(temp->name, name) == 0)
                    break;

                temp = temp->next;
            }

            if(temp == NULL)
            {
                printf("Invalid roll number\n");
                return;
            }

            found = 1;
            break;
        }

        case 3:
        {
            printf("Enter percentage: ");
            scanf("%f", &per);

            temp = ptr;

            while(temp != NULL)
            {
                if(temp->percentage == per)
                {
                    printf("Roll No: %d  Name: %s  Percentage: %.2f\n",
                           temp->rollno, temp->name, temp->percentage);
                    found++;
                }
                temp = temp->next;
            }

            if(found == 0)
            {
                printf("Student record not found\n");
                return;
            }

            printf("Enter roll number to modify: ");
            scanf("%d", &id);

            temp = ptr;

            while(temp != NULL)
            {
                if(temp->rollno == id && temp->percentage == per)
                    break;

                temp = temp->next;
            }

            if(temp == NULL)
            {
                printf("Invalid roll number\n");
                return;
            }

            found = 1;
            break;
        }

        default:
            printf("Invalid choice\n");
            return;
    }

    if(found == 0)
    {
        printf("Student record not found\n");
        return;
    }

    printf("Enter new name: ");
    scanf(" %49[^\n]", temp->name);

    printf("Enter new percentage: ");
    if(scanf("%f", &newper) != 1 ||
       newper < 0 || newper > 100)
    {
        printf("Invalid percentage\n");
        return;
    }
temp->percentage=newper;
    printf("Student record modified successfully\n");
}

