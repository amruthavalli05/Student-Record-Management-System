/*Why do we create it?

  This module handles deleting student records.

  It should:
  - Delete using roll number.
  - Delete using name.
  - Handle duplicate names.
  - Free the deleted node's memory using free().
  Why separate it?

  Searching, unlinking and freeing nodes are deletion-related operations.*/
#include "student.h"
void delete_student(SLL **ptr)
{

	int choice;
	 SLL *temp, *prev;
	 if(*ptr == NULL)
{
    printf("Student list is empty\n");
    return;
}

	printf("1. Delete by Roll Number\n");
	printf("2. Delete by Name\n");
	printf("Enter your choice: ");
	scanf("%d", &choice);
	switch(choice)
	{
		case 1:{
			// Delete by roll number logic
			int id;

			printf("Enter roll number to delete: ");
			scanf("%d", &id);
			temp = *ptr;
			prev = NULL;
			while(temp != NULL && temp->rollno != id)
			{
				prev = temp;
				temp = temp->next;
			}
			if(temp == NULL)
			{
				printf("Student record not found\n");
			}
			else
			{
				// Deletion logic
				if(prev == NULL)
				{
					*ptr = temp->next;
				}
				else
				{
					prev->next = temp->next;
				}

				free(temp);
				printf("Student record deleted successfully\n");
			}
			break;
		       }

		case 2:
			// Delete by name logic
			{
				char name[50];
				int found = 0, id;

				printf("Enter student name: ");
				scanf(" %49[^\n]", name);

				temp = *ptr;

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
					break;
				}

				printf("Enter roll number to delete: ");
				scanf("%d", &id);

				temp = *ptr;
				prev = NULL;

				while(temp != NULL &&
						!(temp->rollno == id && strcmp(temp->name, name) == 0))
				{
					prev = temp;
					temp = temp->next;
				}

				if(temp == NULL)
				{
					printf("Invalid roll number\n");
					break;
				}

				if(prev == NULL)
					*ptr = temp->next;
				else
					prev->next = temp->next;

				free(temp);

				printf("Student record deleted successfully\n");
				break;
			}
			break;

		default:
			printf("Invalid choice\n");
	}
}
