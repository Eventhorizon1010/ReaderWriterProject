#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

int main()
{
    int fd;
    char message[] = "Hello from Writer Process";

    mkfifo("myfifo", 0666);

    fd = open("myfifo", O_WRONLY);

    write(fd, message, sizeof(message));

    printf("Writer: Message sent\n");

    close(fd);

    return 0;
}
