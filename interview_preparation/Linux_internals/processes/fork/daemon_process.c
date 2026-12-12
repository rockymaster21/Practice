/***
 *<|  Deamon process: process is run in background
 */
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <time.h>
#include <sys/stat.h>

int main()
{
    pid_t pid = fork();
    FILE *fp;

    // step 1:  create the child process
    pid = fork();

    if (pid < 0)
    {
        exit (EXIT_FAILURE);
    }

    // step 2: parent process terminates
    if (pid > 0)
    {
        exit(EXIT_SUCCESS);
    }

    // step 3: Create new session
    if (setsid() < 0)
    {
        exit(EXIT_FAILURE);
    }

    // step 4: Change the working directory
    chdir("/");

    // step 5: Set file permission
    umask(0);
    
    //step 6: Close standard file descriptors
    close(STDIN_FILENO);
    close(STDOUT_FILENO);
    close(STDERR_FILENO);

    // Step 7: Daemon work
    while (1)
    {
        fp = fopen("/tmp/daemon_log.txt", "a");
        
        if (fp != NULL)
        {
            time_t now = time(NULL);

            fprintf(fp, "Daemon runnig : %s", ctime(&now));
            fclose(fp);
        }

        sleep(5);
    }

    return 0;
}
