#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int digit(int x) {
    int i = 1;
    while (x >= 10) {
        x /= 10;
        i++;
    }
    return i;
}

int main() {
    int num[7] = { 0 };
    int i, j;
    int n = 0;
    scanf("%d", &n);
    int length = digit(n);
    if (length < 2 || length > 7) {
        printf("no");
        return 0;
    }
    int temp = n;
    for (i = length - 1; i >= 0; i--) {
        num[i] = temp % 10;
        temp /= 10;
    }
    int digit_occurrence[10] = { 0 };
    for (i = 0; i < length; i++) {
        if (num[i] < 1 || num[i] > 9) {
            printf("no");
            return 0;
        }
        if (digit_occurrence[num[i]] > 0) {
            printf("no");
            return 0;
        }
        digit_occurrence[num[i]] = 1;
    }
    int visited[7] = { 0 };
    int position = 0;
    int visited_count = 0;
    for (i = 0; i < length; i++) {
        if (visited[position]) {
            if (position == 0 && visited_count == length) {
                printf("yes");
                return 0;
            }
            else {
                printf("no");
                return 0;
            }
        }
        visited[position] = 1;
        visited_count++;
        int steps = num[position];
        position = (position + steps) % length;
    }
    if (position == 0 && visited_count == length) {
        printf("yes");
    }
    else {
        printf("no");
    }
    return 0;
}