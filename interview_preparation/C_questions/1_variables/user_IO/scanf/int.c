/**
 * %d — always parses as base-10, no matter what.
 * %i — auto-detects base from prefix, exactly like C 
 * integer literal syntax (0x→hex, 0→octal, else decimal).
 */

#include <stdio.h>


int main()
{	
	int x;
	scanf("%d", &x);              // it only takes decimal values
	printf("x value : %d\n", x);

	scanf("%i", &x);	      		// it will take octal or hexa or decimal
	printf("x value : %d\n", x);  	// based on input given

	scanf("%i", &x);
	printf("x value : %d\n", x);
	
	return 0;
}
