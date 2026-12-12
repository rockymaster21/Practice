#include <stdio.h>


int main()
{
	float f;
	double d;

	scanf("%f", &f);  // this is mandatory
	scanf("%lf", &d); // this is mandatory
			 
	// in print function oduble an used to print the '%f' but in scanf its not work
	printf("float value: %f\n", f);
	printf("double value: %f\n", d);

	return 0;
}
