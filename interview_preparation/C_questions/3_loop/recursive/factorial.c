#include <stdio.h>


long int fact(int n)
{
	if (n == 0) return 1;

	return (n * fact(n - 1));
}

int main()
{
	int num;

	printf("Enter factorial for number: ");
	scanf("%d", &num);

	if (num < 0)
	{
		printf("No factorial for negative number\n");
	}
	else
	{
		printf("Factorial of %d is %ld\n", num, fact(num));
	}

	return 0;
}
