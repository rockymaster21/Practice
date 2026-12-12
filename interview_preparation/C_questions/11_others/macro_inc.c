#include <stdio.h>

#define MUL(a,b) a*b

#define ADD(x) MUL(x, x+1)


int main()
{
	printf("Result : %d\n",  ADD(2+1));
	return 0;
}

// output: 6  
// 		becuase macro will replace the value
// 		=> ADD(2+1)
//
// 		=> MUL(2+1, 2+1+1)
//
// 		=> 2+1 * 2+1+1
//
// 		=> 2+2+1+1
//
// 		=> 6 
