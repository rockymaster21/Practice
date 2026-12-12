#include <stdio.h>
#include <stdlib.h>


int main()
{
	int *p = NULL;

	p = malloc(sizeof(int));

	if (p == NULL)
	{
		printf("Memory allocation failed\n");
		return 1;
	}

	*p = 100;

	printf("value : %d\n", *p);

	free(p);
	p = NULL;

	p = (int *)malloc(4*sizeof(int));

	for (int i = 0; i < 4; i++)
	{
		printf("Enter the data for %d: ", i + 1);
		scanf("%d", &p[i]);
	}

	for (int i = 0; i < 4; i++) {
		printf("element - %d = %d\n", i, p[i]);
	}

	return 0;
}
