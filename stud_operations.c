
#include "student.h"

void delete_all(SLL **ptr)
{
    SLL *temp;

    while(*ptr != NULL)
    {
        temp = *ptr;
        *ptr = (*ptr)->next;
        free(temp);
    }

    printf("All student records deleted successfully\n");
}

void reverse_list(SLL **ptr)
{
    SLL *prev, *current, *nextnode;

    if(*ptr == NULL)
    {
        printf("Student list is empty\n");
        return;
    }

    prev = NULL;
    current = *ptr;

    while(current != NULL)
    {
        nextnode = current->next;
        current->next = prev;
        prev = current;
        current = nextnode;
    }

    *ptr = prev;

    printf("Student list reversed successfully\n");
}

