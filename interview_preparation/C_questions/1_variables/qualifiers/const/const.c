#include <stdio.h>

int  lll  = 10;            // dclared global variable
extern int  lll;     // extern the same variable in same file
// extern int  lll  = 10; // initialisation is not works


// extern the constant globale variables
const int cfg  = 99;
extern const int cfg;


//const static int a;
const static int b = 25;

const int m;
const int n = 154;

int main()
{
	const static int a;
	const int x;
	const int y = 20;

	int *p = (int *)&a;
	printf("value : %d  %d\n", *p, a);

	printf("const : %d\n", cfg);
	
	*p = 30;
	printf("value : %d  %d\n", *p, a);
	
	return 0;
}
