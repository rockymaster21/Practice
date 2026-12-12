#include <stdio.h>

int main()
{
	float a = 3.14f;
	long double b = 12345678.1234567891L;

	printf("using %%f:  %f\n", a); //  normal print of float 
	printf("using %%e:  %e\n", a); //  exponential print in lower case
	printf("using %%E:  %E\n", a); //  same as %E exponential print
	printf("using %%F:  %F\n", a); //  same as %f
	printf("using %%g:  %g\n", a); //  shorter of %f
	printf("using %%G:  %G\n", a); //  shorter of %f
	printf("using %%a:  %a\n", a); //  print the value in hexa decimal format
	printf("using %%A:  %A\n", a); // print the value in hexa decimal format
	
	printf("using %%Lf:  %Lf\n", b); // print the value in hexa decimal format  i.e it will print 6 digits only(deafult)

	
    printf("default   : %Lf\n",    b);   // 6 digits after decimal
    printf("%%.2Lf    : %.2Lf\n",  b);   // 2 digits
    printf("%%.9Lf    : %.9Lf\n",  b);   // 9 digits
    printf("%%.15Lf   : %.15Lf\n", b);   // 15 digits (near limit of long double precision)
	return 0;
}
