/*Why do we create it?

This module handles adding new student records.

It should:
- Allocate a new node using malloc().
- Assign the smallest unused roll number.
- Take student name and percentage.
- Insert the node into the linked list.
Why separate it?

Adding a record is one independent operation, so we maintain its logic separately.
*/
#include "student.h"
void add_student(SLL **ptr)
{
SLL *new;
new = (SLL *)malloc(sizeof(SLL));
if(new == NULL)
{
    printf("Memory allocation failed\n");
    return;
}
printf("Enter student name: ");
scanf(" %49[^\n]", new->name);
if(strlen(new->name) == 0)
{
    printf("Name cannot be empty\n");
    free(new);
    return;
}
printf("Enter percentage: ");
if(scanf("%f", &new->percentage)!=1)
{
    printf("Invalid percentage\n");
    free(new);
    return;
}
if(new->percentage < 0 || new->percentage > 100)
{
    printf("Percentage must be between 0 and 100\n");
    free(new);
    return;
}
int i, found;
SLL *temp;

for(i = 1; ; i++)
{
    found = 0;
    temp = *ptr;

    while(temp != NULL)
    {
        if(temp->rollno == i)
        {
            found = 1;
            break;
        }
        temp = temp->next;
    }
    if(found == 0)
        break;
}
new->rollno = i;
new->next = NULL;
if(*ptr == NULL)
{
    *ptr = new;
}
else
{
    SLL *temp = *ptr;

    while(temp->next != NULL)
    {
        temp = temp->next;
    }

    temp->next = new;
}
printf("Student record added successfully\n");
}

