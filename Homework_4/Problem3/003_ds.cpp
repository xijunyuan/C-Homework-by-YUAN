#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int alpha(unsigned int n) {
    int result = 1;
    while (n > 0) {
        int digit = n % 10;
        if (digit != 0) {
            result = result * digit;
        }
        n = n / 10;
    }
    return result;
}

int main() {
    unsigned int x = 0;
    scanf("%u", &x);
    while (x >= 10) {
        x = alpha(x);
    }
    printf("%d", x);
    return 0;
}