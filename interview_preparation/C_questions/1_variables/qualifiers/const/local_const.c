/*****************************************************************************
 * Note: we can not change the value of const static variable using pointer.
 *       global const and global const static variable are not allowed to modify 
 * 		 their values
 * 
 * possible: 
 *          local variable, const local variables and normal global variables 
 *          values can possible to modify using pointers.
 * 
 ******************************************************************************/


/*************************************
 * Header files
 *************************************/
#include <stdio.h>

/**************************************
 * main function
 **************************************/
int main()
{
    int l_local_uninit_var;						//  uninitialized variable 
    int l_local_init_var = 99;					//  initialized variable 

    const int l_const_uninit_var;				// unintialized constant variable 
    const int l_const_init_var = 154;			// initialized constant variable 

    const static int l_const_static_uninit_var;		// unintialized constant static variable 
    const static int l_const_static_init_var = 25;	// initialized constant static variable 
	
    /* Accessign unintialized variables 
     * Result : garbage value  
     */
	printf("local variable initialized : %d\n", l_local_uninit_var);
	printf("const local variable initialized : %d\n", l_const_uninit_var);
	printf("const static local variable initialized : %d\n", l_const_static_uninit_var);

/* 1. Normal variables */ 
	// modify the value using pointer
	printf("modify using pointer --------\n");
	int *ptr = &l_local_uninit_var;
	*ptr = 1000;
	printf("global uninitialized variable : %d\n", l_local_uninit_var);


	ptr = &l_local_init_var;
	*ptr = 2000;
	printf("global initialized variable : %d\n", l_local_init_var);

/*<< Normal variables */

/* 2. local const variables */ 

	// modify the value using pointer
	printf("modify using pointer --------\n");
	int *g_const_ptr = (int*)&l_const_uninit_var;
	*g_const_ptr = 3000;
	printf("const global uninitialized variable : %d\n", l_const_uninit_var);


	g_const_ptr = (int*)&l_const_init_var;
	*g_const_ptr = 4000;
	printf("const global initialized variable : %d\n", l_const_init_var);

// case 2: 
	const int *g_const_ptr1 = &l_const_uninit_var;
	// *g_const_ptr1 = 3000;  // it doesn't allow modification of value. because it is a const pointer
	printf("const global uninitialized variable : %d\n", *g_const_ptr1);

/*<< Normal global variables */

/* 3. const static global variables */ 

#if 0
	// modify the value using pointer
	printf("modify using pointer --------\n");
	int *g_const_stptr = (int*)&l_const_static_uninit_var;
	*g_const_stptr = 5000;
	printf("const static global uninitialized variable : %d\n", l_const_static_uninit_var);
    
	g_const_stptr = (int*)&l_const_static_init_var;
	*g_const_stptr = 6000;
	printf("const static global initialized variable : %d\n", l_const_static_init_var);
#endif
    
/*<< Normal global variables */
	
	return 0;
}
