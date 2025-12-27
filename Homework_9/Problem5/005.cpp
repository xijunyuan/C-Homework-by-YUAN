#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main() {
    int nums[100];      // 存储序列
    int dp[100];        // dp[i]：以nums[i]结尾的最长递增子序列长度
    int n = 0;          // 实际读入的数字个数
    int max_len = 0;    // 最终结果

    // 读取整行数字，不知道有多少个
    // 方法：持续读取直到遇到换行符或文件结束
    while (scanf("%d", &nums[n]) == 1) {
        n++;
        // 检查下一个字符是不是换行符，如果是就停止读取
        if (getchar() == '\n') break;
    }

    // 初始化dp数组
    for (int i = 0; i < n; i++) {
        dp[i] = 1;  // 每个数字自己就是一个长度为1的递增子序列
    }

    // 动态规划计算
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (nums[j] < nums[i] && dp[j] + 1 > dp[i]) {
                dp[i] = dp[j] + 1;
            }
        }
        // 更新最大值
        if (dp[i] > max_len) {
            max_len = dp[i];
        }
    }

    // 输出结果
    printf("%d\n", max_len);
    return 0;
}