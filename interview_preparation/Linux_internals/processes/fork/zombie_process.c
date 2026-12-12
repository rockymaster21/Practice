/***
 * Zombie process: child process completed its task eventhough 
 * The enetry of child process is still in the process table, 
 * and parent process not collected the child exit status.
 */
 #include <stdio.h>
 #include <unistd.h>
 #include <stdlib.h>

 int main()
 {
    pid_t pid = fork();

    if (pid < 0) {
        perror("Failed fork");
        return 1;
    }

    if (pid == 0)
    {
        printf("child process\n");
        exit(0);
    } else {
        printf("parent process\n");
        sleep(3); // sleep 3 sec
        printf("parent process completed!\n");
    }

    return 0;
 }