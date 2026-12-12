/**************************8**********
 * Header files
 *************************************/
#include <stdio.h>

/*************************************
 * global variables
 *************************************/
extern int  extern_var  = 10; 				/**< you can do initialization for the extern variable */

int g_local_uninit_var;						// global variable uninitialized
int g_local_init_var = 99;					// global variable initialized

const int g_const_uninit_var;				// constant variable unintialized
const int g_const_init_var = 154;			// constant variable initialized

const static int g_const_static_uninit_var;		// constant static variable unintialized
const static int g_const_static_init_var = 25;	// constant static variable initialized

/**************************************
 * main function
 **************************************/
int main()
{
	/* print the extern variable */
	printf("extern variable initialized : %d\n", extern_var);

/* 1. Normal global variables */ 

	/* uninitialized global variable */
	printf("global uninitialized variable : %d\n", g_local_uninit_var);
	g_local_uninit_var = 30;
	printf("global uninitialized variable : %d\n", g_local_uninit_var);

	/* initialized global variable */
	printf("global initialized variable : %d\n", g_local_init_var);

	printf("modify using pointer --------\n");
	// modify the value using pointer
	int *ptr = &g_local_uninit_var;
	*ptr = 1000;
	printf("global uninitialized variable : %d\n", g_local_uninit_var);


	ptr = &g_local_init_var;
	*ptr = 2000;
	printf("global initialized variable : %d\n", g_local_init_var);

/*<< Normal global variables */

/* 2. const global variables */ 

	/* uninitialized const global variable */
	printf("const global uninitialized variable : %d\n", g_const_uninit_var);
	// g_const_uninit_var = 30; // we can not modify the value of global const variable

	/* initialized const global variable */
	printf("const global initialized variable : %d\n", g_const_init_var);


#if 0
// case 1 :

	// modify the value using pointer
	printf("modify using pointer --------\n");
	int *g_const_ptr = (int*)&g_const_uninit_var;
	*g_const_ptr = 3000;
	printf("const global uninitialized variable : %d\n", g_const_uninit_var);


	g_const_ptr = (int*)&g_const_init_var;
	*g_const_ptr = 4000;
	printf("const global initialized variable : %d\n", g_const_init_var);

// case 2: 
	const int *g_const_ptr1 = &g_const_uninit_var;
	*g_const_ptr1 = 3000;  // it doesn't allow modification of value. because it is a const pointer
	printf("const global uninitialized variable : %d\n", g_const_uninit_var);
#endif
/*<< Normal global variables */

/* 3. const static global variables */ 
	
	/* uninitialized const global variable */
	printf("const static global uninitialized variable : %d\n", g_const_static_uninit_var);
	// g_const_static_uninit_var = 30;  // we can not modify the value of global const static variable

	/* initialized const global variable */
	printf("const static global initialized variable : %d\n", g_const_static_init_var);

#if 0
	// modify the value using pointer
	printf("modify using pointer --------\n");
	int *g_const_stptr = (int*)&g_const_static_uninit_var;
	*g_const_stptr = 5000;
	printf("const static global uninitialized variable : %d\n", g_const_static_uninit_var);


	g_const_stptr = (int*)&g_const_static_init_var;
	*g_const_stptr = 6000;
	printf("const static global initialized variable : %d\n", g_const_static_init_var);
#endif
/*<< Normal global variables */
	
	return 0;
}
