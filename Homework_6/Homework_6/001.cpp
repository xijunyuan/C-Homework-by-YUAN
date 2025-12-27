#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	char letter = 0;
	int result = 0;
	while ((letter = getchar()) != EOF && letter != '\n') {
		result ^= letter;
	}
	printf("%c", result);
	return 0;
}