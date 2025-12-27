#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int a = 0, b = 0, c = 0;
	scanf("%d %d %d", &a, &b, &c);
	int max = 0;
	if (a >= b) {
		max = a;
	}
	else {
		max = b;
	}
	if (max >= c) {
		max = max;
	}
	else {
		max = c;
	}
	printf("%d", max);
}
