#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

int min(int x) {
	int num[4] = { 0 };
	int i = 0, j = 0;
	int temp = 0;
	int min = 0;
	for (i = 0; i < 4; i++) {
		num[i] = x / pow(10, 3 - i);
		x = x - num[i] * pow(10, 3 - i);
	}
	for (i = 0; i < 3; i++) {
		for (j = 0; j < 3 - i; j++) {
			if (num[j] > num[j + 1]) {
				temp = num[j];
				num[j] = num[j + 1];
				num[j + 1] = temp;
			}
		}
	}
	for (i = 0; i < 4; i++) {
		min += num[i] * pow(10, 3 - i);
	}
	return min;
}

int max(int x) {
	int num[4] = { 0 };
	int i = 0, j = 0;
	int temp = 0;
	int max = 0;
	for (i = 0; i < 4; i++) {
		num[i] = x / pow(10, 3 - i);
		x = x - num[i] * pow(10, 3 - i);
	}
	for (i = 0; i < 3; i++) {
		for (j = 0; j < 3 - i; j++) {
			if (num[j] < num[j + 1]) {
				temp = num[j];
				num[j] = num[j + 1];
				num[j + 1] = temp;
			}
		}
	}
	for (i = 0; i < 4; i++) {
		max += num[i] * pow(10, 3 - i);
	}
	return max;
}

int main() {
	int n = 0;
	scanf("%d", &n);
	while (n != max(n)-min(n)) {
		n = max(n) - min(n);
	}
	printf("%d", n);
}