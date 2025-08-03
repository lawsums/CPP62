#include "func.h"
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

#define BUF_SIZE 4096

int main(int argc, char* argv[])
{
    // ./2w_copy src dst 
    if (argc != 3) {
        error(1, 0, "Usage : %s src dst", argv[0]);
    }

    int src_fd, dst_fd;
    ssize_t num_read;
    char buffer[BUF_SIZE];
    char empty[BUF_SIZE] = {'\0'};

    src_fd = open(argv[1], O_RDONLY);
    if (src_fd == -1) {
        error(1, errno, "open_src");
    }
    lseek(src_fd, 0, SEEK_SET);

    dst_fd = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0666);
    if (dst_fd == -1) {
        error(1, errno, "open_dst");
    }

    
    // 循环读取并写入
    while ((num_read = read(src_fd, buffer, BUF_SIZE)) > 0) {
        // memcmp是string.h中的函数
        if (memcmp(buffer, empty, num_read) == 0) {
            lseek(dst_fd, num_read, SEEK_CUR);
        } else {
            write(dst_fd, buffer, num_read);
        }
    }

    // 关闭文件
    close(src_fd);
    close(dst_fd);

    return 0;
}

