#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int main(void) {
    pid_t c1 = fork();
    if (c1 < 0) exit(1);
    if (c1 == 0) { execlp("ls", "ls", (char*)NULL); exit(1); }

    waitpid(c1, NULL, 0);

    pid_t c2 = fork();
    if (c2 < 0) exit(1);
    if (c2 == 0) { execlp("date", "date", (char*)NULL); exit(1); }

    waitpid(c2, NULL, 0);

    printf("Parent process done\n");
    return 0;
}
