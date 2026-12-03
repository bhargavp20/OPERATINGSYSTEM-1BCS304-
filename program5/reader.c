
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>

int main()
{
    int fd;
    char message[100];

    mkfifo("myfifo", 0666);

    printf("Reader: Opening FIFO...\n");

    fd = open("myfifo", O_RDONLY);

    read(fd, message, sizeof(message));

    printf("Reader received: %s\n", message);

    close(fd);

    return 0;
}
