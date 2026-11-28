/*Why do we create it?

This file acts as a common declaration file for all our C modules.

It should contain:
- Student structure definition.
- Required header file declarations.
- Function prototypes.
- Common declarations such as the head pointer.
Why is it important?

Instead of writing the same structure and function declarations in every .c file, we can include this header wherever required.*/
#ifndef STUDENT_H
#define STUDENT_H
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct stu
{
	int rollno;
	char name[50];
	float percentage;
	struct stu *next;
}SLL;
void add_student(SLL **ptr);
void delete_student(SLL **ptr);
void show_students(SLL *ptr);
void modify_student(SLL *ptr);
void save_students(SLL *ptr);
void load_students(SLL **ptr);
void sort_students(SLL **ptr);
void delete_all(SLL **ptr);
void reverse_list(SLL **ptr);
#endif
