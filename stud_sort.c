
#include "student.h"

void sort_students(SLL **ptr)
{
    int choice,swapped;
    SLL  *prev, *current, *nextnode;

    if(*ptr == NULL || (*ptr)->next == NULL)
    {
        printf("Not enough records to sort\n");
        return;
    }

    printf("1. Sort by Name\n");
    printf("2. Sort by Percentage\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
case 1:

    do
    {
        swapped = 0;
        prev = NULL;
        current = *ptr;

        while(current != NULL && current->next != NULL)
        {
            if(strcmp(current->name, current->next->name) > 0)
            {
                nextnode = current->next;
                current->next = nextnode->next;
                nextnode->next = current;

                if(prev == NULL)
                    *ptr = nextnode;
                else
                    prev->next = nextnode;

                prev = nextnode;
                swapped = 1;
            }
            else
            {
                prev = current;
                current = current->next;
            }
        }

    } while(swapped);

    printf("Records sorted by name successfully\n");
    break;
	case 2:
{
    int swapped;

    do
    {
        swapped = 0;
        prev = NULL;
        current = *ptr;

        while(current != NULL && current->next != NULL)
        {
            if(current->percentage < current->next->percentage)
            {
                nextnode = current->next;
                current->next = nextnode->next;
                nextnode->next = current;

                if(prev == NULL)
                    *ptr = nextnode;
                else
                    prev->next = nextnode;

                prev = nextnode;
                swapped = 1;
            }
            else
            {
                prev = current;
                current = current->next;
            }
        }

    } while(swapped);

    printf("Records sorted by percentage successfully\n");
    break;
}
        default:
            printf("Invalid choice\n");
    }
}

