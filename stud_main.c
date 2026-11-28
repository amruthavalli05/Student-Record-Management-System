#include "student.h"

int main()
{
	SLL *head = NULL;

	load_students(&head);

while(1)
{
	printf("\n----- STUDENT RECORD MANAGEMENT -----\n");
	printf("A. Add Student\n");
	printf("D. Delete Student\n");
	printf("S. Show Students\n");
	printf("M. Modify Student\n");
	printf("V. Save Records\n");
	printf("T. Sort Students\n");
	printf("L. Delete All Records\n");
	printf("R. Reverse List\n");
	printf("E. Exit\n");
	char ch;

	printf("Enter your choice: ");
	scanf(" %c", &ch);
	switch(ch)
	{
		case 'A':
		case 'a':
			add_student(&head);
			break;

		case 'D':
		case 'd':
			delete_student(&head);
			break;

		case 'S':
		case 's':
			show_students(head);
			break;

		case 'M':
		case 'm':
			modify_student(head);
			break;

		case 'V':
		case 'v':
			save_students(head);
			break;

		case 'T':
		case 't':
			sort_students(&head);
			break;

		case 'L':
		case 'l':
			delete_all(&head);
			break;

		case 'R':
		case 'r':
			reverse_list(&head);
			break;

		case 'E':
		case 'e':{
				 char op;
				 while(1)
				 {
					 printf("S. Save and Exit\n");
					 printf("E. Exit without Saving\n");
					 printf("Enter your choice: ");
					 scanf(" %c", &op);

					 if(op == 'S' || op == 's')
					 {
						 save_students(head);

						 delete_all(&head);
						 return 0;
					 }
					 else if(op=='E'||op=='e')
					 {
						 delete_all(&head);
						 return 0;
					 }
					 else
					 {
						 printf("invalid choice! try again.\n");
					 }
				 }
			 }

		default:
			 printf("Invalid choice\n");
	}
}
return 0;
}
