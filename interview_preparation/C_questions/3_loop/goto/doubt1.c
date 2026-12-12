#include <stdio.h>

int i = 0;

// it getting an error 
/*(1)
loop:
	if (i < 10)
	{
		printf("%d\n", (i  + 1));
		i++;
	}
*/


/**
 * inside the function goto lable is executing
 */
void print_num(int n)
{
	int i = 0;

loop:
	if (i < n)
	{
		printf("%d\n", (i + 1));
		i++;
		goto loop;
	}
}


int main(void)
{
	//goto loop;     (1)
	int num = 5;

	print_num(num);

	return 0;
}
