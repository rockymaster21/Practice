#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>


int main()
{
	pid_t pid;

	pid = fork();

	if (pid < 0) {
		perror("fork");
		return 1;
	}

	if (pid == 0) {
		printf("Child process\n");

		sleep(3);

		printf("child: exiting..\n");

		exit(10);
	} 
	else {
		printf("Parent process\n");

		printf("Parent: waiting for child...\n");

		wait(NULL);  // Wait for a child, but I don't care about its exit status.

		printf("Parent: child finished\n");
	}

	return 0;
}

