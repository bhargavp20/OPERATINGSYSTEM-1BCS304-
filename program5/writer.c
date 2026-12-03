
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>
#include <string.h>

int main()
{
    int fd;
    char message[] = "Hello from Writer Process";

    mkfifo("myfifo", 0666);

    printf("Writer: Opening FIFO...\n");

    fd = open("myfifo", O_WRONLY);

    write(fd, message, strlen(message) + 1);

    printf("Writer: Message sent successfully\n");

    close(fd);

    return 0;
}
