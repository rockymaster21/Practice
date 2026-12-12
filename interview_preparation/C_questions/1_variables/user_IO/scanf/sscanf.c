/**
 * sscanf has the exact same rules — but operates on a string, not stdin
 *
 *
 */

#include <stdio.h>



int main()
{
	char input[] = "24 3.141 hello";

	int i; float f; char s[20];

	sscanf(input, "%d %f %19s", &i, &f, s);

	printf("%d %f %19s\n", i, f, s);

	return 0;
}
