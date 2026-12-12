#include <stdio.h>


void display_asc(int n) {
	if (n == 0)  return;
	display_asc(n - 1);
	printf("%d ", n);
}

void display_dsc(int n) {
	if (n == 0)  return;
	printf("%d ", n);
	display_dsc(n - 1);
}

int main()
{
	int num;

	printf("Enter number for ascend/desending order: ");
	scanf("%d", &num);

	display_asc(num); printf("\n");
	display_dsc(num); printf("\n");

	return 0;
}
