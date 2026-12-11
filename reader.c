#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>
#include <errno.h>

int main()
{
    int fd;
    char buffer[100];

    if (mkfifo("myfifo", 0666) == -1 && errno != EEXIST)
    {
        perror("mkfifo");
        return 1;
    }

    printf("Reader: Waiting for message...\n");

    fd = open("myfifo", O_RDONLY);

    int n = read(fd, buffer, sizeof(buffer) - 1);

    if (n > 0)
    {
        buffer[n] = '\0';
        printf("Reader: Received message: %s\n", buffer);
    }

    close(fd);

    return 0;
}

