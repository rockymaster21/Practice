#include <stdio.h>


typedef int (*operations_t)(int,int);


int add(int a, int b) {return (a+b);}
int sub(int a, int b) {return (a-b);}
int mul(int a, int b) {return (a*b);}

void execute(operations_t op, int x, int y)
{
	printf("result is : %d\n", op(x,y));
}

int main()
{
	int a = 90;
	int b = 78;

	operations_t ops[] = {
		add,
		sub,
		mul
	};

	execute(ops[0], a, b);		/* (or) */    execute(add, a, b);
	execute(ops[1], 56, 39);	/* (or) */    execute(sub, 56, 39);
	execute(ops[2], 45, 78);	/* (or) */    execute(mul, 45, 78);

	return 0;
}
