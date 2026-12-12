#include <stdio.h>

#define SIZEOF(X)  ({					 \
		      __typeof__(X)Y;			 \
		     ((char*)(&Y+1)) - (char*)(&Y);	 \
		   })

int main()
{	
	int x = ({
    		int a = 10;
    		int b = 20;
    		a + b;
		});
	int size = 250;

	printf("size of int variable: %ld\n", SIZEOF(size));
	printf("value of x: %d\n", x);
	return 0;
}
