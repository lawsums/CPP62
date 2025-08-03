#include <unistd.h>
#include <error.h>
#include <errno.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <fcntl.h>
#include <stdio.h>

int main()
{
    /* int fd = open("a.txt", O_RDWR | O_CREAT | O_TRUNC, 0666); */
    int fd = open("a.txt", O_RDWR | O_CREAT | O_APPEND, 0666);
    // O_TRUNC 会在打开文件时删除原先已有的内容
    // O_EXCL 会在文件已经被创建时报错
    // O_APPEND 会在后面追加内容

    printf("current offset: %ld\n", lseek(fd, 0, SEEK_CUR));
    write(fd, "Kitty", 5);
    printf("current offset: %ld\n", lseek(fd, 0, SEEK_CUR));

    if (fd == -1) {
        error(1, errno, "open");
    }

    printf("fd = %d\n", fd); // 0, 1, 2, fd
    return 0;
}

