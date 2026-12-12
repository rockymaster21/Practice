#include <stdio.h>

struct calculator
{
	int (*add)(int, int);
	int (*sub)(int, int);
};

int add(int a, int b) {return (a+b);}
int sub(int a, int b) {return (a-b);}

int main()
{
	struct calculator c = {
		.add = add,
		.sub = sub
	};

	printf("result is %d\n", c.add(8, 12));
	printf("result is %d\n", c.sub(8, 12));

	return 0;
}
