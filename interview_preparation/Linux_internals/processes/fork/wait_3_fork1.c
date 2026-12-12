#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>

int main()
{
	int status;

	for (int i = 0; i < 3; i++) {
		
		pid_t pid;
		
		pid = fork();

		if(pid < 0) {
			perror("fork");
			return 1;
		}

		if (pid == 0) {
			printf("Child is %d created, PID: %d\n", i + 1, getpid());
			sleep(3 - i);
			printf("Child %d is exiting...!\n", i + 1);

			exit(i+10);
		}
	}

	printf("Parent process, PID: %d\n", getpid());

	for (int i = 0; i < 3; i++) {
		
		wait(&status);

		if (WIFEXITED(status)) {
			printf("Child is exiting..! %d\n", WEXITSTATUS(status));
		}
	}

	return 0;
}
