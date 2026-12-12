#include <stdio.h>


#define TYPE(x) _Generic((x), \
		int : "int", \
		float: "float", \
		double : "double", \
		char: "char",      \
		default: "unknown")

int main()
{
	int a;
	char c;
	float f;
	double d;

	printf("type of varibale %s\n",	TYPE(a));
	printf("type of varibale %s\n",	TYPE(c));
	printf("type of varibale %s\n",	TYPE(f));
	printf("type of varibale %s\n",	TYPE(d));
	return 0;
}
