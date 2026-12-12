/**
 *	working of extern variable for variables and functions
 *
 */

#include <stdio.h>

// global varibale
int x = 20;

// static variables 
static int y = 12;

// if you want to use static variable into another file create 
// pointer for that and store it address
int *s_ptr = &y;

// this function is exist/defined in the func.c file
extern void fun();

// access the static function in the func.c file using function pointer
extern void (*s_fptr)();

// access static function using  function pointer
extern  void (*s_fptr2)(int a, float k, char *name);

int main()
{	
	fun();
	s_fptr();
	s_fptr2(12, 12.12, "name");
	return 0;
}
