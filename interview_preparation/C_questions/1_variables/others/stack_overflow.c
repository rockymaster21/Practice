#include <stdio.h>

const char *p1 = NULL;  // pointer pointing to the const character data  i.e data constant but pointer may change
char const *p2 = NULL;  // pointer pointing to the const character data
char *const p3 = NULL;  // const pointer pointing to the character data  i.e constant pointer but data may change
const char *const p = NULL; // both are contant, so we can not change the data and pointer

struct xyx
{
	int  a;
	char b;
	long long c;
}xy={5}; // this is initialize the first value of structure member and remaing are zeros.
	 // xy is the global variable.

static int y = 10;
const int z  = 20;


int main()
{
	int m = 230;
	static int y  = 100;
	int x = y;

	// stack over flow using array
	int c[1];
	// access the out of boundry of the array(becuase it is a local variable)
	c[1] = 12;

	return 0;
}

