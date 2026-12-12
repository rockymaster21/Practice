/*******************************************************************************************
 *	checking about register variable in
 *		- global variable
 *		- local variable (in main and other function)
 *		- function argument
 *******************************************************************************************/

#include <stdio.h>

//register int val  = 120;	// we can not declare the register variable in the globally

// register varible in the structure
//
//	Note: We can not declare the register varible in structure members
//
//typedef struct
//{
//	register int id;
//	register char name[10];
//	register float percentage;
//}student;

void func()
{
	register int var = 190;	// register varibale in the function

	printf("register var in the funtcion: %d\n", var);
}

void funct(register int var)   // we can use function formal parameters
{
	printf("register var in the function argument: %d\n", var);
}

int main()
{
	// register variable in the main function
	register int var = 100;

	//structure
	//student stu1 = {.id  = 1,
	//		.name = "raju",
	//		.percentage = 80.67};

	//printf("student details: %d\n%s\n%.2f", stu1.id, stu1.name, stu1.percentage);

	func();
	funct(var);


	// register int *ptr = &var;    // address of register variable not accessable using pointer
								 //  So Cannot use pointer to the register varaible

	printf("reg value n main function: %d\n", var);
	// printf("reg value n main function: %d\n", *ptr);
	
	return 0;
}
