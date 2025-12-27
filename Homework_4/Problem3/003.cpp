/*define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

int digit(unsigned int n) {
	int i = 1;
	while (n >= 10) {
		i++;
		n = n / 10;
	}
	return i;
}

int alpha(unsigned int n) {
	int i = 0, result = 1;
	int* arr;
	arr = (int*)malloc(digit(n) * sizeof(int));
	for (i = 0; i < digit(n); i++) {
		if (n % 10 != 0) {
			arr[i] = n % 10;
		}
		else {
			arr[i] = 1;
		}
		n = n / 10;
	}
	for (i = 0; i < digit(n); i++) {
		result = result * arr[i];
	}
	return result;
}

int main() {
	unsigned int x = 0;
	scanf("%u", &x);
	while (x >= 10) {
		x = alpha(x);
	}
	printf("%d", x);
}*/