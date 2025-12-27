#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

int main() {
    int N;
    scanf("%d", &N);

    int* next = (int*)malloc((N + 1) * sizeof(int)); // 记录每个位置的下一个位置
    int* prev = (int*)malloc((N + 1) * sizeof(int)); // 记录每个位置的前一个位置
    int head = 0; // 队首

    // 初始化
    for (int i = 0; i <= N; i++) {
        next[i] = 0;
        prev[i] = 0;
    }

    for (int i = 1; i <= N; i++) {
        int target;
        scanf("%d", &target);

        if (target == 0) {
            // 插入队首
            next[i] = head;
            if (head != 0) {
                prev[head] = i;
            }
            head = i;
        }
        else {
            // 插入到target后面
            next[i] = next[target];
            next[target] = i;
            prev[i] = target;
            if (next[i] != 0) {
                prev[next[i]] = i;
            }
        }
    }

    // 输出结果
    int current = head;
    while (current != 0) {
        printf("%d", current);
        current = next[current];
        if (current != 0) {
            printf(" ");
        }
    }

    free(next);
    free(prev);
    return 0;
}