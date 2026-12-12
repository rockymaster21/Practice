#include <stdio.h>

int add(int a, int b) {return (a + b);}
int sub(int a, int b) {return (a - b);}

int (*get_operation(char op))(int, int)
{
	if (op == '+')  
		return add;

	return sub;
}

/*            
 *    (OR)
 *
typedef int (*operation_t)(int,int);

operation_t get_operation(char op)
{
        if (op == '+')
                return add;

        return sub;
}
*/


int main()
{
	int (*fp)(int,int);
       	fp = get_operation('+');
	
	printf("Result : %d\n", fp(34, 27));

	return 0;
}
