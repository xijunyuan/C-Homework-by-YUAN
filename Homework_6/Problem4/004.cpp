/*#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

int digit(int x) {
	int i = 1;
	while (x >= 10) {
		x /= 10;
		i++;
	}
	return i;//判断正整数具体是几位数字
}

int safe(int x, int length) {
	if (x < length) {
		return x;
	}
	else {
		return x % length;
	}
}

int main() {
	int num[7] = { 0 }, num_c[7] = { 0 };
	int i = 0, j = 0, position = 0;
	int n = 0;
	scanf("%d", &n);//将整数存储在n中
	int length = digit(n);//得到n的位数
	if (length < 2 || length>7) {
		printf("no");//排除位数不在2-7位的数字
	}
	int temp = n;
	for (i = length - 1; i >= 0; i--) {
		num[i] = temp % 10;
		temp /= 10;
	}//得到n按位存储的数组num
	for (i = 0; i < length; i++) {
		for (j = 0; j < length; j++) {
			if (num[j] == num[i] && j != i) {
				printf("no");//先排除掉有相同数字的情况，这之后都是没有相同数字的整数n
				break;
			}
		}
	}
	int visited[7] = { 0 };//建立数组储存已经访问过的位置
	int visited_count = 0;
	for (i = 0; i < length; i++) {
		visited[position] = 1;//当前位置记为已访问
		position += safe(num[position],length);//重新定位到下一个要访问的位置
		visited_count++;
	}
	if (position == 0 && visited_count == length) {
		printf("yes");
	}
	else {
		printf("no");
	}
}*/