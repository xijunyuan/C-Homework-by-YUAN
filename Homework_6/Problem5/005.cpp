#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

char* multiply(const char* num1, const char* num2) {
	int len1 = strlen(num1);
	int len2 = strlen(num2);
	int k = 0;

	if (len1 == 0 || len2 == 0) {
		return 0;//排除有输入为空的情况
	}
	int* result = (int*)calloc(len1 + len2, sizeof(int));//根据输入结果计算乘积长度
	//下面模拟竖式乘法过程
	for (int i = len1 - 1; i >= 0; i--) {
		for (int j = len2 - 1; j >= 0; j--) {
			int single_multi = (num1[i] - '0') * (num2[j] - '0');
			int sum = single_multi + result[i + j + 1];
			result[i + j + 1] = sum % 10;//当前位保留10以内
			result[i + j] = result[i + j] + sum / 10;//下一位加上这一步运算的进位数字
		}
	}
	//下面将result数组转化为字符串输出
	int start = 0;// 找到第一个非零数字的位置
	while (start < len1 + len2 && result[start] == 0) {
		start++;
	}

	// 如果全是零，返回"0"
	if (start == len1 + len2) {
		char* zero_result = (char*)malloc(2);
		zero_result[0] = '0';
		zero_result[1] = '\0';
		free(result);
		return zero_result;
	}

	// 计算有效数字的长度
	int valid_length = len1 + len2 - start;

	// 分配结果字符串（包括结束符）
	char* result_putout = (char*)malloc(valid_length + 1);

	// 正确复制：result_putout[i] 对应 result[start_index + i]
	for (int i = 0; i < valid_length; i++) {
		result_putout[i] = result[start + i] + '0';
	}
	result_putout[valid_length] = '\0';  // 添加字符串结束符
	free(result);
	return result_putout;
}

int main() {
	char num1[1000], num2[1000];
	scanf("%s", num1);
	scanf("%s", num2);
	char* answer = multiply(num1, num2);
	printf("%s", answer);
	free(answer);
	return 0;
}