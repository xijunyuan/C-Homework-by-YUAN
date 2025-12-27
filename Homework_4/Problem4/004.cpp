#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int n = 0, i = 0;
	int nums[100] = { 0 };
	int times[101] = { 0 };
	scanf("%d", &n);
	for (i = 0; i < n; i++) {
		scanf("%d", &nums[i]);
	}
	for (i = 0; i < n; i++) {
		times[nums[i]]++;
	}
	int max = 0, total = 0;
	for (i = 0; i < 100; i++) {
		if (times[i] > max) {
			max = times[i];
		}
	}
	for (i = 0; i <= 100; i++) {
		if (times[i] == max) {
			total += times[i];
		}
	}
	printf("%d", total);
}