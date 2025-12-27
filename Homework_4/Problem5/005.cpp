#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

int main() {
	int a_digit[1000] = { 0 };
	int b_digit[1000] = { 0 };
	int i = 0;
	char a[1001] = "", b[1001] = "";
	scanf("%s", a);
	scanf("%s", b);
	for (i = 0; i < strlen(a); i++) {
		a_digit[i] = a[strlen(a)-i-1] - '0';
	}
	for (i = 0; i < strlen(b); i++) {
		b_digit[i] = b[strlen(b)-i-1] - '0';
	}
	int sum_digit[1001] = { 0 };
	for (i = 0; i < 1000; i++) {
		sum_digit[i] = a_digit[i] + b_digit[i] + sum_digit[i];
		if (sum_digit[i] < 10) {
			sum_digit[i] = sum_digit[i];
		}
		else {
			sum_digit[i] = sum_digit[i] % 10;
			sum_digit[i + 1]++;
		}
	}
	int tag = 0;
	for (i = 1000; i >= 0; i--) {
		if (sum_digit[i] != 0) {
			tag = i;
			break;
		}
	}
	for (i = tag; i >= 0; i--) {
		printf("%d", sum_digit[i]);
	}
}