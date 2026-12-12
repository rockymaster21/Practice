#include <stdio.h>
#include <stdlib.h>


int main(void)
{
	char *name = getenv("MYNAME");
	printf("%s\n", name);

	return 0;
}
