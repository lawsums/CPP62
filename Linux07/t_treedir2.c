#include <complex.h>
#include <error.h>
#include <errno.h>
#include <stdio.h>
#include <dirent.h>
#include <threads.h> // 这个头文件在这里似乎没有用到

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
    printf("\n%d directories, %d files\n", directories, files);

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

        // 打印树状结构前缀
        for (int i = 0; i < depth - 1; i++) {
            printf("|   "); // 每层一个缩进
        }
        printf("|-- "); // 当前目录项的前缀

        // 打印文件名
        puts(filename);

        // 递归实现打印每一个目录项
        if (curr->d_type == DT_DIR) {
            directories++;
            char subpath[MAXLEN]; // 拼接路径
            // 注意：这里使用snprintf更安全，防止缓冲区溢出
            snprintf(subpath, MAXLEN, "%s/%s", path, filename);
            dfs_print(subpath, depth + 1); // 进入下一层处理
        } else if (curr->d_type == DT_REG) {
            files++;
        }

    } // 读取结束

    // 检查 readdir 结束后是否发生了错误
    if (errno && errno != ENOENT) { // ENOENT在循环结束时可能是正常的，如果目录为空
        error(1, errno, "readdir");
    }

    closedir(stream); // 关闭目录流
}
