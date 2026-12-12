#include <stdio.h>

//register int g_val = 89;   // we can not create the register variable in globally

int main()
{
	register int val = 289;  // it will works
	const register int var = 89;
	// static const register int var1 = 90; // error

	// register int *ptr = &val; // X - it won't work, we can not do pointer to the register variable

	printf("pointer: %d\n", val);
	printf("pointer: %d\n", var);
	// printf("pointer: %d\n", *ptr);
//	printf("global : %d\n", g_val);

	return 0;
}
