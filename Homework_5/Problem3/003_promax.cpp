#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

int main() {
	char words[50][100];//创建二维数组，每一行存储一个单词
	char now[100];//创建缓冲区，用以存储读取的单词
	int i = 0, j = 0;
	while (scanf("%s", now) != EOF) {
		strcpy(words[i], now);
		i++;
	}//将所有单词（不管重复与否）存储在字符数组中，同时统计单词总数
	int total = i, count = 0;
	for (i = 0; i < total; i++) {
		int unique = 1;
		for (j = 0; j < i; j++) {
			if (strcmp(words[i], words[j]) == 0) {
				unique = 0;
				break;
			}
		}
		if (unique) {
			count++;
		}
	}
	printf("%d", count);
}