#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <time.h>

int main()
{
    struct timespec start, end;
    pid_t pid;
    int i;

    clock_gettime(CLOCK_MONOTONIC, &start);

    for (i = 0; i < 1000; i++)
    {
        getpid();
    }

    clock_gettime(CLOCK_MONOTONIC, &end);

    double system_time =
        (end.tv_sec - start.tv_sec) * 1000000000.0 +
        (end.tv_nsec - start.tv_nsec);

    printf("1000 system calls completed\n");
    printf("Total time: %.2f nanoseconds\n", system_time);

    clock_gettime(CLOCK_MONOTONIC, &start);

    pid = fork();

    if (pid == 0)
    {
        _exit(0);
    }
    else if (pid > 0)
    {
        waitpid(pid, NULL, 0);
    }
    else
    {
        perror("Fork failed");
        return 1;
    }

    clock_gettime(CLOCK_MONOTONIC, &end);

    double process_time =
        (end.tv_sec - start.tv_sec) * 1000000000.0 +
        (end.tv_nsec - start.tv_nsec);

    printf("Process creation and waiting completed\n");
    printf("Total time: %.2f nanoseconds\n", process_time);

    return 0;
}