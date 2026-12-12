#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main()
{
	pid_t pid;
	pid = fork();	// Create the new process

	if (pid < 0) {
		perror("fork");
		return -1;
	}

	if (pid == 0)	// Child process
	{
		while (1) {
		  printf("Child process\n");
		  printf("Child PID   : %d\n",  getpid());
		  printf("Child PPID  : %d\n",  getppid());
		  sleep(2);
		}
	}
	else			// Parent process
	{
		while(1) {
		  printf("Parent process\n");
		  printf("Parent PID  : %d\n",  getpid());
		  printf("Parent PPID : %d\n",  getppid());
		  sleep(3);
		}
	}

	return 0;
}
