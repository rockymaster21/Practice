#include <stdio.h>

int main()
{
	int a = 897;
	int *p = &a;

	printf("pointer address %%p without (void*): %p\n", p);
	printf("pointer address %%p with (void*): %p\n", (void*)p);      /// portable

	return 0;
}
