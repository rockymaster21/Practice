#include <stdio.h>

int main(void)
{
	printf("start...\n");
	
	goto end;

	printf("middle of the code\n");		// it should not execute

end: 
	printf("end of program\n");
	
	return 0;
}
