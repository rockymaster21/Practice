#include <stdio.h>

int add(int a, int b)
{
	return (a + b);
}

int main()
{
	int (*p)(int, int) = NULL;
	
	if(p == NULL)
	{
		printf("Hello\n");
	}
	else
	{
		printf("word\n");
	}
	
	p = add;
	
	if (p != NULL) 
	{
	    printf("%d\n", p(2, 30));
	}


	return 0;
}
