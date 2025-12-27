/*#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<math.h>

int main() {
	char words[50][100];//创建二维数组，每一行存储一个单词
	char now[100];//创建缓冲区，用以存储读取的单词
	int i = 0, j = 0;
	int same[50] = { 0 };
	while (scanf("%s", now) != EOF) {
		strcpy(words[i], now);
		i++;
	}//将所有单词（不管重复与否）存储在字符数组中，同时统计单词总数
	int total = i,count = 0;
	for (i = 0; i < total; i++) {
		for (j = i + 1; j < total; j++) {
			if (strcmp(words[i], words[j]) == 0) {
				count++;//计算每一个单词之后所有与它相同的单词个数总和
			}
			same[i] = count;
		}
	}
	int same_total = same[0];
	for (i = 1; i < 50; i++) {
		for (j = 0; j < i; j++) {
			if (strcmp(words[j], words[i]) != 0) {//寻找同一个单词中第一个出现的
				same_total += same[i];
			}
		}
	}
}*/