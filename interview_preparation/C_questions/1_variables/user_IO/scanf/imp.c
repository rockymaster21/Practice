#include <stdio.h>


int main()
{
	int x;
	char c;

	// whenever type the value and pressed enter, character is not asking the input, it will read the previous '\n' character whenever you typed on enter.
	scanf("%d", &x);
	scanf("%c", &c);
	
	printf("value: %d\n", x);
	printf("char: %c\n",  c);

	// To avoid this you should give space in the char specifier
	scanf("%d", &x);
    scanf(" %c", &c); /*********< Imp >*/

	printf("value: %d\n", x);
	printf("char: %c\n",  c);
	
	return 0;
}
