#include <stdio.h>


void button_pressed(void)
{
	printf("LED ON\n");
}

void register_callback(void (*cb)(void))
{
	printf("waiting...\n");
	
	cb();
}


int main()
{
	register_callback(button_pressed);

	return 0;
}
