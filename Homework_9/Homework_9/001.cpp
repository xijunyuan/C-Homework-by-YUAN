/*#include <stdio.h>
#include <stdlib.h>

int cmpfunc(const void* a, const void* b) {
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (y > x);
}

// 快速读取整数
int readInt() {
    int x = 0, f = 1;
    char ch = getchar();
    while (ch < '0' || ch > '9') {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9') {
        x = x * 10 + ch - '0';
        ch = getchar();
    }
    return x * f;
}

// 快速输出整数
void writeInt(int x) {
    if (x < 0) {
        putchar('-');
        x = -x;
    }
    if (x > 9) writeInt(x / 10);
    putchar(x % 10 + '0');
}

int main() {
    int n, i;
    n = readInt();
    int* nums = (int*)malloc(n * sizeof(int));

    for (i = 0; i < n; i++) {
        nums[i] = readInt();
    }

    qsort(nums, n, sizeof(int), cmpfunc);

    for (i = 0; i < n; i++) {
        writeInt(nums[i]);
        if (i < n - 1) putchar(' ');
    }
    free(nums);
    return 0;
}
*/