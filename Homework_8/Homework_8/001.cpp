#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

int expression(char* input);
bool isCharacter(char x);

int main() {
    char input[100] = { 0 };
    scanf("%s", input);
    int answer = expression(input);
    printf("%d", answer);
    return 0;
}

int expression(char* input) {
    int len = strlen(input);
    int result = 0;
    int current_num = 0;
    int current_sign = 1; // 1表示正，-1表示负
    int i = 0;

    for (i = 0; i < len; i++) {
        if (input[i] == '=') {
            break;
        }

        if (input[i] == '+') {
            // 遇到加号，将之前的数字加入结果
            result += current_sign * current_num;
            current_num = 0;
            current_sign = 1;
        }
        else if (input[i] == '-') {
            // 遇到减号，将之前的数字加入结果
            result += current_sign * current_num;
            current_num = 0;
            current_sign = -1;
        }
        else if (isCharacter(input[i])) {
            // 构建数字
            current_num = current_num * 10 + (input[i] - '0');
        }
    }

    // 处理最后一个数字
    result += current_sign * current_num;

    return result;
}

bool isCharacter(char x) {
    return (x >= '0' && x <= '9');
}