#include <stdio.h>


long int summation(int n) {
	if (n == 0)  return 0;
	return (n + summation(n - 1));
}


int main()
{
	int  num;

	printf("Enter number for sum of upto that number: ");
	scanf("%d",&num);

	if (num < 0)
	{
		printf("No summation for the negative numbers!\n");
	}
	else
	{
		printf("Summation of %d is %ld\n", num, summation(num));
	}

	return 0;
}
