#include <stdio.h>
#include <sys/types.h>
#include <stdint.h>

int main()
{
	size_t  s  = SIZE_MAX;      // this is the unsigned
	ssize_t s1 = 123456679;	    // this is the signed
	
	printf("size_t var using %%zu : %zu   %%zd : %zd\n", s, s);
	printf("ssize_t var using %%zu : %zu   %%zd : %zd\n", s1, s1);

	return 0;
}
