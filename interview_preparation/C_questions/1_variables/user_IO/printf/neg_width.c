#include <stdio.h>



int main()
{
	printf("using %%d   : %d\n",  12);
	printf("using %%-4d : %-4d\n",12);
	printf("using %%-4d : %-4d\n",123);
	printf("using %%-4d : %-4d\n",1234);
	printf("using %%+5d : %+5d\n",12);
	printf("using %%5d  : %5d\n", 12);

	printf("%*d\n", -10, 567891);  // here '*' inidicates width may be +ve or -ve
	printf("%*o\n", 10,  056751);
	printf("%*x\n", 12,  0x12345);
	return 0;
}
