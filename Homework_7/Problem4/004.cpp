#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

// 函数声明
void intersection(int* A, int* B, int m, int n);
void union_set(int* A, int* B, int m, int n);
void difference(int* A, int* B, int m, int n);

int main() {
    int m = 0, n = 0;
    int i = 0;
    int* A, * B;

    // 输入集合A
    scanf("%d", &m);
    A = (int*)malloc(m * sizeof(int));
    for (i = 0; i < m; i++) {
        scanf("%d", &A[i]);
    }

    // 输入集合B
    scanf("%d", &n);
    B = (int*)malloc(n * sizeof(int));
    for (i = 0; i < n; i++) {
        scanf("%d", &B[i]);
    }

    // 计算并输出交集
    intersection(A, B, m, n);

    // 计算并输出并集
    union_set(A, B, m, n);

    // 计算并输出差集 A-B
    difference(A, B, m, n);

    free(A);
    free(B);
    return 0;
}

// 计算交集
void intersection(int* A, int* B, int m, int n) {
    int i = 0, j = 0;
    int first = 1; // 用于控制输出格式

    while (i < m && j < n) {
        if (A[i] == B[j]) {
            if (!first) printf(" ");
            printf("%d", A[i]);
            first = 0;
            i++;
            j++;
        }
        else if (A[i] < B[j]) {
            i++;
        }
        else {
            j++;
        }
    }
    printf("\n");
}

// 计算并集
void union_set(int* A, int* B, int m, int n) {
    int i = 0, j = 0;
    int first = 1; // 用于控制输出格式

    while (i < m && j < n) {
        if (A[i] < B[j]) {
            if (!first) printf(" ");
            printf("%d", A[i]);
            first = 0;
            i++;
        }
        else if (A[i] > B[j]) {
            if (!first) printf(" ");
            printf("%d", B[j]);
            first = 0;
            j++;
        }
        else {
            if (!first) printf(" ");
            printf("%d", A[i]);
            first = 0;
            i++;
            j++;
        }
    }

    // 处理剩余元素
    while (i < m) {
        if (!first) printf(" ");
        printf("%d", A[i]);
        first = 0;
        i++;
    }

    while (j < n) {
        if (!first) printf(" ");
        printf("%d", B[j]);
        first = 0;
        j++;
    }
    printf("\n");
}

// 计算差集 A-B
void difference(int* A, int* B, int m, int n) {
    int i = 0, j = 0;
    int first = 1; // 用于控制输出格式

    while (i < m && j < n) {
        if (A[i] < B[j]) {
            if (!first) printf(" ");
            printf("%d", A[i]);
            first = 0;
            i++;
        }
        else if (A[i] > B[j]) {
            j++;
        }
        else {
            i++;
            j++;
        }
    }

    // 处理A中剩余元素
    while (i < m) {
        if (!first) printf(" ");
        printf("%d", A[i]);
        first = 0;
        i++;
    }
    printf("\n");
}