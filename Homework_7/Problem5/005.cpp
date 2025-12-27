#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>
#include<stdbool.h>

bool is_prime(unsigned int x) {
    if (x < 2) return false;
    if (x == 2) return true;
    if (x % 2 == 0) return false;
    unsigned int sqrt_x = (unsigned int)sqrt(x);
    for (unsigned int i = 3; i <= sqrt_x; i += 2) {
        if (x % i == 0) return false;
    }
    return true;
}

bool is_palindrome(unsigned int x) {
    if (x < 10) return true;
    unsigned int reversed = 0;
    unsigned int original = x;
    while (x > 0) {
        reversed = reversed * 10 + x % 10;
        x /= 10;
    }
    return original == reversed;
}

int main() {
    unsigned int min = 0, max = 0;
    scanf("%u %u", &min, &max);
    bool first = true;  // 标记是否是第一个输出的数字
    // 特殊处理2
    if (min <= 2 && max >= 2) {
        printf("2");
        first = false;
        min = 3;  // 从3开始继续检查
    }
    // 确保从奇数开始
    if (min % 2 == 0) min++;
    for (unsigned int num = min; num <= max; num += 2) {
        if (is_palindrome(num) && is_prime(num)) {
            if (!first) {
                printf(",");
            }
            printf("%u", num);
            first = false;
        }
    }
    return 0;
}