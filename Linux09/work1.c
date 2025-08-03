#include "func.h"
#include <stdio.h>
#include <unistd.h>

int main()
{
    int fd;
    off_t offset;

    fd = open("text1", O_RDWR | O_CREAT | O_TRUNC, 0777);
    if (fd == -1) {
        error(1, errno, "open");
    }
    ftruncate(fd, 40959);

    // 将文件移动到文件结尾
    offset = lseek(fd, 0, SEEK_END);
    if (offset == -1) {
        error(1, errno, "lseek");
    }

    // 写入数据hello world
    write(fd, "Hello world", 11);

    // 获取文件的元数据
    struct stat sb;
    if (fstat(fd, &sb) == -1){
        error(1, errno, "fstat");
    }

    close(fd);
    
    // 打印文件的元数据                                
    printf("st_ino = %lld, st_mode = %o, st_nlinks = %lu, st_size = %ld, st_blocks = %ld\n",
              (long long)sb.st_ino,
              sb.st_mode,
              sb.st_nlink,
              sb.st_size,
              sb.st_blocks);

    return 0;
}

