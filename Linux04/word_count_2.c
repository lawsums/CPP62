#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <stdbool.h>

#define INSIDE  0
#define OUTSIDE 1

// 判断是否是字母
bool is_alpha(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

// 判断是否是数字
bool is_digit(char c) {
    return (c >= '0' && c <= '9');
}

// 判断是否是空白字符
bool is_white(char c) {
    const char *whitespace = " \t\n\r\v\f";
    while (*whitespace != '\0') {
        if (c == *whitespace)
            return true;
        whitespace++;
    }
    return false;
}

// 定义单词计数结构体
typedef struct {
    int lines;
    int words;
    int chars;
} WordCounter;

// 单词计数函数
WordCounter* wordCount(const char* s) {
    WordCounter* wc = (WordCounter*)malloc(sizeof(WordCounter));
    if (!wc) {
        fprintf(stderr, "Memory allocation failed.\n");
        return NULL;
    }

    wc->lines = 0;
    wc->words = 0;
    wc->chars = 0;

    int status = OUTSIDE;
    const char* iter = s;

    while (*iter != '\0') {
        // 统计字符数
        wc->chars++;

        if (*iter == '\n') {
            wc->lines++;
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

    // 处理结尾没有空白的情况
    if (status == INSIDE) {
        wc->words++;
    }

    return wc;
}

int main() {
    const char* text = "Hello World.\nThis is a test.";

    WordCounter* result = wordCount(text);
    if (result) {
        printf("Lines: %d\n", result->lines);
        printf("Words: %d\n", result->words);
        printf("Chars: %d\n", result->chars);

        free(result);
    }

    return 0;
}
