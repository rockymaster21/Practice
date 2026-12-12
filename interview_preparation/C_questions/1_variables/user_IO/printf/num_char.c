#include <stdio.h>


int main()
{
	int n = printf("Mallikharjun");
	printf("\nnumber of char printed : %d\n", n);
	
	n = printf("Hello");
	printf("\nnumber of char printed : %d\n", n);
	
	n = printf("Ramya");
	printf("\nnumber of char printed : %d\n", n);

	printf("%d\n", printf("Hi"));

	printf("%d\n", printf("%d %d %d\n", 1, 2, 3));  // Observation => first right side printf will print
													//				  and return the how many characters 
													//				  intside the string it will print.    

	return 0;
}
