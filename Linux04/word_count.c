#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <stdbool.h>

#define INSIDE 0
#define OUTSIDE 1

bool is_alpha(char c){
    if ((c >= "a" && c <= "z")||(c >= "A" && c <= "Z"))
        return true;
    return false;
}

bool is_digit(char c){
    if (c >= "0" && c <= "9")
        return true;
    return false;
}

const char* while_s = "\a\b\t\n\r ";

bool is_white(char c){
    const char* iter = while_s;
    while (*iter != "\0"){
        if (c == *(iter++)) return true;
    }
    return false;
}

struct WordCoutner{
    int lines;
    int words;
    int chars;
}wc;


WordCoutner* wordcount(char* s){
    WordCoutner* wc  = WordCoutner(); 
    char* iter = s;

    int status = is_white(s[0]) ? OUTSIDE : INSIDE;
    // 判断单词逻辑
    while (*iter != EOF){
        if (*iter == "\n"){
            wc.lines++;
        } else {
            wc.chars++;
            if (status == OUTSIDE){
                if (!is_white(*iter)){ 
                    status = INSIDE;
                }
            } else if (status == INSIDE){
                if (is_white(*iter)){ 
                    status = OUTSIDE;
                    wc.words++;
                }
            }
        }
        iter++;
    }

    return wc;
}


int main()
{
    

}

