#include <stdio.h>

// global variable
int var = 10;

int main()
{
	// local varibaleie and global variable name(identifier) are same
	int var = 13;

	// will print only the local variable beacause, compiler 
	// prefer only inside the scope will give the high priority
	printf("value is: %d\n", var);

	{
		// if you want the global variable to print in this scope 
		// use 'extern to global variable'
		extern int var;
		printf("value is: %d\n", var);
	}
	
	return 0;
}
