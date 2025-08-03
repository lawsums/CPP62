#include <complex.h>
#include <error.h>
#include <errno.h>
#include <stdio.h>
#include <dirent.h>
#include <threads.h>

#define MAXLEN 1024

int directories = 0, files = 0;


void dfs_print(const char* path, int depth);

int main(int argc, char* argv[]) {

    // ./t_treedir dir
    // 1.参数校验
    if (argc != 2) {
        error(1, 0, "Usage: %s dir", argv[0]);
    }

    // 2.打印根节点
    puts(argv[1]);

    // 3.递归实现打印每一个目录项
    dfs_print(argv[1], 1);


    // 4.打印统计信息
    printf("\n%d directoreis, %d files\n", directories, files);

    return 0;
}


void dfs_print(const char* path, int depth) {
    // 递归地打印path里面的每一个目录项
    DIR* stream = opendir(path);
    if (!stream) {
        error(1, errno, "opendir");
    }

    struct dirent* curr;
    while ((curr = readdir(stream)) != NULL) { // 读取到了目录项
        // 忽略隐藏文件
        const char* filename = curr->d_name; 
        if (filename[0] == '.')  continue; 

        // 打印根节点
        for (int i = 0; i < 4 * depth; i++) putchar(' '); // 打印缩进
        puts(filename);

        // 递归实现打印每一个目录项
        if (curr->d_type == DT_DIR) {
            directories++;
            char subpath[MAXLEN]; // 拼接路径
            sprintf(subpath, "%s/%s", path, filename);
            dfs_print(subpath, depth + 1); // 进入下一层处理
        } else if (curr->d_type == DT_REG) {
            files++; 
        }
        
    } // 读取结束
    
    if (errno) {
        error(1, errno, "readdir");
    }

    closedir(stream); // 关闭目录流
} 
