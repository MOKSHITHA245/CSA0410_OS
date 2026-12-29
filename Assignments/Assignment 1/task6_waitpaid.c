
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main()
{
    pid_t pid;
    int status;

    pid = fork();

    if (pid < 0)
    {
        perror("Fork failed");
        return 1;
    }

    if (pid == 0)
    {
        printf("Child process is running\n");
        printf("Child PID: %d\n", getpid());
        exit(0);
    }
    else
    {
        printf("Parent process is waiting\n");

        waitpid(pid, &status, 0);

        printf("Child process completed\n");
        printf("Parent PID: %d\n", getpid());
    }

    return 0;
}