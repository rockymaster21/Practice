#include <stdio.h>

int add(int a, int b) {return (a + b);}
int sub(int a, int b) {return (a - b);}


typedef int (*operation_t)(int,int);

operation_t get_operation(char op)
{
	if (op == '+')
		return add;

	return sub;
}

int main()
{
	operation_t op;

	op = get_operation('+');

	printf("Result : %d\n", op(20, 45));
	
	return 0;
}
