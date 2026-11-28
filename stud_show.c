/*Why do we create it?

This module displays all student records.

It should:
- Traverse the linked list.
- Display roll number, name and percentage.
- Display an appropriate message if the list is empty.
Why separate it?

Displaying records is independent of adding and deleting records.*/

#include "student.h"

void show_students(SLL *ptr)
{
    if(ptr == NULL)
    {
        printf("Student list is empty\n");
        return;
    }

    printf("\n---------------------------------------------\n");
    printf("Roll No\t\tName\t\tPercentage\n");
    printf("---------------------------------------------\n");

    while(ptr != NULL)
    {
        printf("%d\t\t%s\t\t%.2f\n",
               ptr->rollno, ptr->name, ptr->percentage);

        ptr = ptr->next;
    }

    printf("---------------------------------------------\n");
}

