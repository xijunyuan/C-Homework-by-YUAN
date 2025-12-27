/*#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	//初始化各种条件，输入分子分母
	int up = 0, down = 0;
	int i = 0, j = 0, k = 0;
	int up_c = 0;
	scanf("%d", &up);
	scanf("%d", &down);
	//处理整数部分
	int answer_int = up / down;
	up = up % down;
	//处理小数部分
	int remain[1000] = { 0 };
	int answer[1000] = { 0 };
	for(i = 0; i < 1000; i++) {
		remain[i] = -1;
	}//将余数数组全部初始化为-1，确保余数不出现在该数组中
	for (i = 0; 1; i++) {
		answer[i] = up / down;//将现在得到的这一位答案存储在答案数组中
		remain[up % down] = up % down;//将余数存储在余数数组中，接下来判断是否开始循环用
		up = up % down;//更新分子取值，也就是长除后上下的差
		for (j = 1; 1; j++) {
			up_c = up * 10;
			if (up_c > down) {
				break;
			}//分子进位
		}
		up = up_c;
		int zero_fix = j - 1;
		for (k = i + 1; j - 1 > 0; j--, k++) {
			answer[k] = 0;
		}//结果补零，注意i要把0跳过去
		i = i + zero_fix;
		if (remain[up % down] == up % down) {
			break;
		}//出现重复余数，循环结束
	}
	int start = up % down;//存储循环中即将出现的循环余数，这就是循环节对应的开始
	int length = i;//存储小数部分总长度
	for (i = 0; i < length; i++) {

	}
}*/