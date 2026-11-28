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

