#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int a = 0;
	scanf("%d", &a);
	while (a >= 1) {
		printf("%d", a % 10);
		a = a / 10;
	}
}