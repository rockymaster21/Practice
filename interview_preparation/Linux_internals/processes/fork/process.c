#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>


int main()
{
	pid_t pid;
	
	printf("Before fork\n");
	//printf("Process ID = %d\n", getpid());

	pid = fork();

	if (pid < 0) {
		perror("fork");
		return 1;
	}

	if (pid == 0)
	{
		printf("child process\n");
		printf("Child PID = %d\n", getpid());
		printf("Child Parent PID = %d\n", getppid());
	}
	else
	{
		printf("Parent process\n");
		printf("Parent PID = %d\n", getpid());
		printf("Parent Parent pid = %d\n",  getppid());
	}

	return 0;
}
