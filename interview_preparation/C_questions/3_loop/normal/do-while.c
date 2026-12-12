#include <stdio.h>


int main()
{
	int idx = 0;		// index should be declared outside
	
	do
	{
		printf("%d\n", idx + 1);
		idx++;		    // increament index
	} while(idx < 10);	// check the condition at end

	return 0;
}
