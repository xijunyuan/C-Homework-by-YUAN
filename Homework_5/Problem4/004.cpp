#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

int organize(char x[80]) {
	int i = 0, j = 0, temp = 0;
	for (i = 0; i < strlen(x); i++) {
		for (j = 0; j < strlen(x) - 1 - i; j++) {
			if (x[j] > x[j + 1]) {
				temp = x[j];
				x[j] = x[j + 1];
				x[j + 1] = temp;
			}
		}
	}
	return 0;
}

int standardize(char x[80]) {
	int i = 0;
	for (i = 0; i < strlen(x); i++) {
		if ('a' <= x[i] && x[i] <= 'z') {
			x[i] = x[i];
		}
		if ('A' <= x[i] && x[i] <= 'Z') {
			x[i] = x[i] - 'A' + 'a';
		}
	}
	return 0;
}

int main() {
	char word_1[80], word_2[80];
	scanf("%s", word_1);
	scanf("%s", word_2);
	standardize(word_1);
	standardize(word_2);
	organize(word_1);
	organize(word_2);
	if (strlen(word_1) != strlen(word_2)) {
		printf("no");
	}
	else {
		if (strcmp(word_1, word_2) == 0) {
			printf("yes");
		}
		else {
			printf("no");
		}
	}
}