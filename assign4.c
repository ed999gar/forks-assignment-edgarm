#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    pid_t pid = fork();
    if (pid < 0) return 1;
    if (pid == 0) {
        execl("/bin/grep", "grep", "main", "test.txt", (char *)NULL);
        _exit(1);
    }
    wait(NULL);
    printf("Parent process completed\n");
    return 0;
}
