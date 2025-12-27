#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int trans(char a) {
	if (a >= '0' && a <= '9') {
		return a - '0';
	}
	if (a >= 'A' && a <= 'E') {
		return a - 'A' + 10;
	}
	else {
		return 0;
	}
}

int main() {
	char n_15[4] = { 0 };
	int n_7[4] = { 0 };
	int i = 0, num = 0;
	scanf("%s", n_15);
	for (i = 0; i < 3; i++) {
		num = num * 15 + trans(n_15[i]);
	}
	for (i = 3; i >= 0; i--) {
		n_7[i] = num % 7;
		num = num / 7;
	}
	for (i = 0; i < 4; i++) {
		printf("%d", n_7[i]);
	}
}