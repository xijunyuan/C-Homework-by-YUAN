#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

int main() {
	//初始化各种条件，输入分子分母
	int up = 0, down = 0;
	int i = 0, j = 0, k = 1;
	int start = -1, end = 0;
	scanf("%d", &up);
	scanf("%d", &down);
	int sgn = 0;
	if (up * down < 0) {
		sgn = -1;
	}
	else {
		sgn = 1;
	}
	up = abs(up), down = abs(down);
	int ans_left[2][1000] = { 0 };//生成二维数组，上行记录答案，下行记录对应余数
	for (i = 0; i < 1000; i++) {
		for (j = 0; j < 2; j++) {
			ans_left[j][i] = -1;
		}
	}//将余数数组全部初始化为-1，确保余数不出现在该数组中
	//下面进行长除法
	for (i = 0; i < 1000; i++) {
		ans_left[0][i] = up / down;
		ans_left[1][i] = up % down;
		if (ans_left[1][i] == 0) {
			end = i;
			break;
		}
		for (j = 1; j < i; j++) {
			if (ans_left[1][i] == ans_left[1][j] && ans_left[0][i] == ans_left[0][j]) {
				start = j;//数组从第j至末尾是循环节
				end = i-1;
				break;
			}
		}
		if (start != -1) {
			break;
		}
		up = ans_left[1][i] * 10;
	}

	//以下开始逐部分打印答案

	if (sgn < 0) {
		printf("-");//如果是负数则打印负号
	}
	printf("%d", ans_left[0][0]);//打印整数部分

	if (i > 0) {
		printf(".");//打印小数点

		if (start == -1) {
			// 没有循环节，输出所有小数位
			for (i = 1; i <= end; i++) {
				printf("%d", ans_left[0][i]);
			}
		}
		else {
			// 有循环节
			for (i = 1; i < start; i++) {
				printf("%d", ans_left[0][i]);  // 非循环部分
			}
			printf("(");
			for (i = start; i <= end; i++) {
				printf("%d", ans_left[0][i]);  // 循环部分
			}
			printf(")");
		}
	}
}