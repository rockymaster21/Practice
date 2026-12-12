#include <stdio.h>

int main(void)
{
	printf("start\n");
	
	int i = 0;
	int n = 0;
	
	printf("Enter count to display\n");
	scanf("%d", &n);

start:
	printf("%d\n", (i + 1));
	i++;

	if (i < n)
		goto start;

	return 0;
}
