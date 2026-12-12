#include <stdio.h>


int main()
{
	char *s = NULL;
	printf("%s\n", s);  // segmentation fault

	return 0;
}
