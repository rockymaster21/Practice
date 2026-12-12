#include <stdio.h>

struct student
{
	//static int id;   // error
	const int id;
	volatile int num;
};

int main(int argc, char* argv[])
{
	static struct student stu = {.id = 20, .num= 12345};
	//struct student stu = {.id = 20, .num= 12345};
	printf("value a %d and b  %d\n", stu.id, stu.num);
	return 0;
}
