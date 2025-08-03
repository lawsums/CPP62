#include <stdio.h>
#include <errno.h>
#include <string.h>
#include <error.h>

int main()
{
    printf("errno = %d\n", errno);
    
    FILE* fp = fopen("not exist.txt", "r");

    printf("errno = %d\n", errno);
    printf("%s\n", strerror(errno));

    perror("not_exist.txt"); // 方式一

    const char* prefix = "not_exist.txt";
    fprintf(stderr, "%s : %s\n", prefix, strerror(errno)); // 方式二
                                                           
    error(0, errno, "not_exist.txt");
    printf("Can you see me?\n");

    return 0;
}

