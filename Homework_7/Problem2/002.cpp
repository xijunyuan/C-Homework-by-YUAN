#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

int my_strcmp(char* str1, char* str2);
int minimize(int len1, int len2);

int main() {
	char str1[1000] = { 0 };
	char str2[1000] = { 0 };
	scanf("%s", str1);
	scanf("%s", str2);
	int result = 0;
	result = my_strcmp(str1, str2);
	printf("%d", result);
	return 0;
}

int my_strcmp(char* str1, char* str2) {
	int i = 0, result = 0;
	int len1 = strlen(str1), len2 = strlen(str2);
	int len_min = minimize(len1, len2);
	int difference[1000] = { 0 };
	for (i = 0; i <= len_min; i++) {
		difference[i] = str1[i] - str2[i];
	}
	for (i = 0; i <= len_min; i++) {
		if (difference[i] == 0) {
			continue;
		}
		else {
			return difference[i];
			break;
		}
	}
	if (i == len_min) {
		return 0;
	}
}

int minimize(int len1, int len2) {
	if (len1 < len2) {
		return len1;
	}
	else {
		return len2;
	}
}