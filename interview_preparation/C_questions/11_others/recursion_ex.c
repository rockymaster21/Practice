#include <stdio.h>


int fun(int n)
{
	static int count = 0;
	
	if (n == 0) return 1;
	count += n;

	return count+fun(n-1);
}

int main()
{
	printf("%d\n", fun(3));
	return 0;
}
