/**
 * in this program test the 'break and continue'
 *
 */

#include <stdio.h>

int main()
{
	int i = 0;
	while(i < 5)
	{
		i++;
		if (i == 3)
			continue;
			//break;

		printf("%d\n", i);
		//i++;
	}

#if 0
	//check where we use break and continue
	if (i == 5)
		break;
#endif
	return 0;
}
