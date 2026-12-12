#include <stdio.h>


int main(void)
{	
	char *name = "Mallikharjun"; // we can not change or modify the 'char pointer'

	//name[10] = 'r';

	printf("%s\n", name);

	// append another string
	name[13] = 'G';

	printf("%s\n", name);	

	return 0;
}
