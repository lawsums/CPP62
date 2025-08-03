#define _GNU_SOURCE
#include <stdio.h>
#include <unistd.h>
#include <errno.h>
#include <error.h>
#include <malloc.h>

#define MAXSIZE 10

int main()
{
    char buf[MAXSIZE];
    char* cwd = getcwd(NULL, 0);
    char* cwd_else = get_current_dir_name();
    
    if (cwd == NULL) {
        error(0, errno, "getcwd");
    } else {
        puts(cwd);
    }

    if (cwd_else == NULL) {
        error(0, errno, "get_current_dir_name");
    } else {
        puts(cwd_else);
    }
    free(cwd);
    free(cwd_else);

    return 0;
}

