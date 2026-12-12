#include <stdio.h>

int main(void)
{

	int i = 0;

repeat: 
	printf("%d\n", i + 1);
	i++;

	if (i < 10)
		goto repeat;

	return 0;
}

