#include "func.h"
#include <unistd.h>

int main(int argc, char* argv[])
{
    int oldfd = open("app.log", O_RDWR | O_CREAT | O_TRUNC, 0666);
    if (oldfd == -1) {
        error(1, errno, "open");    
    } 

    printf("oldfd = %d\n", oldfd);

    write(STDERR_FILENO, "First error message\n", 20);

    close(STDERR_FILENO); // 系统调用是原子的,但是多个系统调用同时调用时不一定是原子的

    int newfd = dup(oldfd); // 复制文件描述符
    if (newfd == -1) {
        error(1, errno, "dup");
    }

    printf("newfd = %d\n", newfd);
    write(STDERR_FILENO, "Second error message\n", 21);
    
    // 关闭文件描述符
    close(oldfd);
    close(newfd);

    return 0;
}

