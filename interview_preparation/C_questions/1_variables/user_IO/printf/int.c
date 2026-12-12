#include <stdio.h>


int main()
{
	printf("value %%5d  : %5d\n",  42);
	printf("value %%7d  : %7d\n",  42);
	printf("value %%9d  : %9d\n",  42);
	
	printf("value %%.5d  : %.5d\n",  42);
	printf("value %%5.5d : %5.5d\n", 42);
	printf("value %%.0d  : %.0d\n",  42);

	printf("value %%010.5d : %010.5d\n", 42);	
	return 0;
}
