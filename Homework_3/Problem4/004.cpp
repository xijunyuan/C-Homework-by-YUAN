#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int space = 0, enter = 0, others = 0;
    char ch;
    while ((ch = getchar()) != '#' && ch != EOF) {
        if (ch == ' ') {
            space++;
        }
        else if (ch == '\n') {
            enter++;
        }
        else {
            others++;
        }
    }
    printf("%d %d %d", space, enter, others);
    return 0;
}