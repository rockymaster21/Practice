#include <stdio.h>


int main()
{
	int day, month, year;

	printf("Enter the date: (day-month-year)");
	scanf("%d-%d-%d", &day, &month, &year);
	printf("date : %d-%d-%d\n", day, month, year);
	
	printf("Enter the date: (day/month/year)");
	scanf("%d/%d/%d", &day, &month, &year);
	printf("date : %d/%d/%d\n", day, month, year);
	
	return 0;
}
