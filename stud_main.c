/*Why do we create it?

  This is the starting point of our entire project.

  It should handle:
  - Main function.
  - Displaying the menu.
  - Taking the user's choice.
  - Calling the appropriate functions.
  - Loading previously saved records when the application starts.
  Why is it important?

  It controls the complete execution of the project.*/
/*
   We call load_students() because your project PDF requires the program to load previously saved student records automatically when it starts.

   Imagine this situation:
   1. You run the program today.
   2. You add 3 student records.
   3. You save them in student.dat.
   4. You close the program.
   5. Tomorrow, you run the program again.
   Without load_students(), your linked list starts empty, and the previous records won't be available.

   With load_students():
   - It opens student.dat.
   - Reads the saved student details.
   - Creates linked-list nodes using malloc().
   - Connects those nodes to the list.
   - Updates head.
   Why &head? Because the function needs to update the original head pointer in main().*/
/*
   save_students() = Linked list nunchi file loki data pampisthundi
   load_students() = File nunchi linked list loki data thisukosthundi.*/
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
