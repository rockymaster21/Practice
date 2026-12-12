#include <stdio.h>

static void fun1();
static void fun2(int a, float k, char *name);

void (*s_fptr)() = fun1;
void (*s_fptr2)(int a, float k, char *name) = fun2;

void (*fptr)(int, float, char *) = fun2;    // this is also correct declareation of function poniter

void fun()
{
	// x varibale is declared in another file i.e test.c
	extern int x;
	x = x + 20;
	printf("func file, the x value is: %d\n", x);

	// access and modify the static variable in the test.c file using pointer
	extern int *s_ptr;
	*s_ptr  = *s_ptr + 50;
	printf("func file, the y value is: %d\n", *s_ptr);
		
}

static void fun1()
{ 
	// x varibale is declared in another file i.e test.c
    extern int x;
    x = x + 20;
    printf("func file, the x value is: %d\n", x);
}

static void fun2(int a, float k, char *name)
{ 
	// x varibale is declared in another file i.e test.c
    extern int x;
    x = x + 20;
    printf("func file, the x value is: %d\n", x);
}
