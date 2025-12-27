#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int f(int x) {
	if (x == 0) {
		return 1;
	}
	else if (x == 1) {
		return 3;
	}
	else {
		return 4*f(x - 1) - f(x - 2);
	}
}

int main() {
	int i = 0, n = 0;
	int arr[16] = { 0 };
	for (i = 0; i < 16; i++) {
		arr[i] = f(i);
	}
	scanf("%d", &n);
	printf("%ld", arr[n]);
}