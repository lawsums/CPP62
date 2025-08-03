#include <error.h>
#include <errno.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <sys/unistd.h>
#include <stdio.h>

int main(int argc, char* argv[])
{
    // ./t_mkdir path mode
    if (argc != 3) {
        error(1, 0, "Usage : %s path mode", argv[0]);
    }

    mode_t mode;
    sscanf(argv[2], "%o", &mode);
    if (mkdir(argv[1], mode)) {
        error(1, errno, "mkdir");   
    }

    // 目录已存在
    return 0;
}

