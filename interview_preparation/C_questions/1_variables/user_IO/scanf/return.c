#include <stdio.h>



int main()
{
	int x, z;
	
	if (scanf("%d", &x) != 1) {
		fprintf(stderr, "Invalid input\n");
	}
	
	printf("Entered value is : %d\n", x);

	if (scanf("%d%d", &x, &z) != 2) {
		fprintf(stderr, "Invalid input\n");
	}
	
	printf("Entered value is : %d %d\n", x, z);
	
	return 0;
}
