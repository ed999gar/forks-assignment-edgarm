#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    int level = 0;

    for (int i = 0; i < 3; i++) {
        pid_t pid = fork();
        if (pid < 0) {
            perror("fork");
            exit(1);
        }
        if (pid == 0) {
            level++;
        }
    }

    printf("PID=%d  PPID=%d  LEVEL=%d\n", getpid(), getppid(), level);
    fflush(stdout);

    while (waitpid(-1, NULL, 0) > 0) {}

    return 0;
}
