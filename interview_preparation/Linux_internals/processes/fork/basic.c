#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>


int main()   // It is also one of the process
{
	printf("process started\n");

	printf("PID = %d\n", getpid());
	printf("PPID = %d\n", getppid());

	while(1) {
		sleep(1);
		printf("Process running...\n");
	}
	return 0;
}
