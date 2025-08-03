#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <stdbool.h>
#include <string.h>

#define INSIDE 0
#define OUTSIDE 1
#define INPUT_BUFFER_SIZE 1024

// 定义之前提供的函数和结构体...
typedef struct {
    int lines;
    int words;
    int chars;
} WordCounter;

bool is_alpha(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool is_digit(char c) {
    return (c >= '0' && c <= '9');
}

bool is_white(char c) {
    const char *whitespace = " \t\n\r\v\f";
    while (*whitespace != '\0') {
        if (c == *whitespace)
            return true;
        whitespace++;
    }
    return false;
}

WordCounter* wordCount(const char* s);

int main() {
    char input[INPUT_BUFFER_SIZE];
    char full_text[4096] = "";  // 用于存储所有输入的缓冲区

    printf("请输入多行文本（结束请按 Ctrl+D [Mac/Linux] 或 Ctrl+Z [Windows] 回车）:\n");

    // 循环读取输入，直到遇到 EOF
    while (fgets(input, INPUT_BUFFER_SIZE, stdin) != NULL) {
        strcat(full_text, input);  // 将每次读取的内容拼接到一起
    }

    // 调用 wordCount 函数进行统计
    WordCounter* result = wordCount(full_text);
    if (result) {
        printf("\n统计结果：\n");
        printf("行数（Lines）: %d\n", result->lines);
        printf("单词数（Words）: %d\n", result->words);
        printf("字符数（Chars）: %d\n", result->chars);

        free(result);
    }

    return 0;
}

// 实现之前定义的 wordCount 函数
WordCounter* wordCount(const char* s) {
    WordCounter* wc = (WordCounter*)malloc(sizeof(WordCounter));
    if (!wc) {
        fprintf(stderr, "Memory allocation failed.\n");
        return NULL;
    }

    wc->lines = 1;
    wc->words = 0;
    wc->chars = 0;

    int status = OUTSIDE;
    const char* iter = s;

    while (*iter != '\0') {
        wc->chars++;  // 统计字符数

        if (*iter == '\n') {
            wc->lines++;  // 换行符增加行数
        }

        if (is_white(*iter)) {
            if (status == INSIDE) {
                status = OUTSIDE;
                wc->words++;  // 单词结束，计数加一
            }
        } else {
            if (status == OUTSIDE) {
                status = INSIDE;  // 新单词开始
            }
        }

        iter++;
    }

    // 如果最后一个单词后面没有空格，则在此处增加单词计数
    if (status == INSIDE) {
        wc->words++;
    }

    return wc;
}
