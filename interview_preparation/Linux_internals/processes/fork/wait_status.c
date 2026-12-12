#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>


int main()
{
	pid_t pid;
	int status;

	pid = fork();

	if (pid < 0) {
		perror("error");
		return 1;
	}

	if (pid == 0) {
		printf("Child process\n");
		sleep(3);
		printf("child exiting...\n");

		exit(10);
	}
	else
	{
		printf("Parent process\n");
		printf("waiting for child to exit...!\n");

		// It waits for any one child process to terminate.
		wait(&status); 
		
		printf("Parent: child finished\n");

		if (WIFEXITED(status)) {
			printf("Child exit status = %d\n", WEXITSTATUS(status));
		}
	}

	return 0;
}
