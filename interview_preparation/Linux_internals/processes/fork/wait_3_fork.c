#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/wait.h>


int main()
{
	pid_t pid;
	int status;
	int in = 0;

	for (int i = 0; i < 3; i++)
	{
		pid_t pid;
		
		pid = fork();

		printf("Hello...: %d\n", in++);

		if (pid < 0) {
			perror("fork");
			return 1;
		}

		if (pid == 0) {
			printf("Child %d: PID = %d\n", i + 1, getpid());

			sleep(3 - i);

			printf("Child %d: finished\n", i + 1);
			exit(i + 10);
		}
	}

	// Parent
	printf("Parent: waiting for chidren...\n");

	for (int i = 0; i < 3; i++) {
		
		pid = wait(&status);

		printf("Parent: child PID %d finished\n", pid);

		if (WIFEXITED(status)) {
			printf("Exit status = %d\n",WEXITSTATUS(status));
		}
	}

	printf("Parent: all children finished\n");

	return 0;
}

