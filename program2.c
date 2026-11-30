
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    pid_t pid;
    int status;

    printf("Parent Process ID: %d\n", getpid());

    pid = fork();

    if (pid < 0)
    {
        printf("Process creation failed\n");
        exit(1);
    }
    else if (pid == 0)
    {
        printf("\nChild Process Created\n");
        printf("Child Process ID: %d\n", getpid());
        printf("Parent Process ID: %d\n", getppid());

        printf("\nExecuting ls command using exec()\n");

        execlp("ls", "ls", "-l", NULL);

        perror("exec failed");
        exit(1);
    }
    else
    {
        printf("\nParent is waiting for child process\n");

        wait(&status);

        printf("\nChild process terminated\n");

        if (WIFEXITED(status))
        {
            printf("Child exit status: %d\n", WEXITSTATUS(status));
        }

        printf("Parent process completed\n");
    }

    return 0;
}
