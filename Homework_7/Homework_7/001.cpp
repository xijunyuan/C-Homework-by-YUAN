#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

int find_the_end_of_the_word(char* word);
void get_word_pl(char* word, const char* add);  // 改为void
void remove_the_y(char* word);           // 改为void

int main() {
    char word[20] = { 0 };
    scanf("%s", word);

    switch (find_the_end_of_the_word(word)) {
    case 1:
        get_word_pl(word, "es");
        break;
    case 2:
        remove_the_y(word);
        get_word_pl(word, "ies");
        break;
    case 3:
        get_word_pl(word, "s");
        break;
    }
    printf("%s", word);
    return 0;  // 添加返回值
}

int find_the_end_of_the_word(char* word) {
    int length = strlen(word);
    if (word[length - 1] == 's' || word[length - 1] == 'x' || word[length - 1] == 'z') {
        return 1;
    }
    else if (word[length - 1] == 'h' && (word[length - 2] == 's' || word[length - 2] == 'c')) {
        return 1;
    }
    else if (word[length - 1] == 'y' && word[length - 2] != 'a' && word[length - 2] != 'e' && word[length - 2] != 'i' && word[length - 2] != 'o' && word[length - 2] != 'u') {
        return 2;
    }
    else {
        return 3;
    }
}

void get_word_pl(char* word, const char* add) {
    strcat(word, add);  // 直接连接，不需要返回值
}

void remove_the_y(char* word) {
    int length = strlen(word);
    if (length > 0) {
        word[length - 1] = '\0';
    }
}