#include <stdio.h>


int sum_of_digits(int num)
{
	if (num == 0)  return 0;  
	
	return (num % 10) + sum_of_digits(num/10);  // 
}


int main()
{
	int num;

	printf("Enter to calculate sum of digits: ");
	scanf("%d", &num);

	printf("sum of digits of %d is %d\n", num, sum_of_digits(num));
	return 0;
}
