#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int n = 0, i = 0;
	int nums[20] = { 0 };
	int times[20] = { 0 };
	for (i = 0; i < 20; i++) {
		times[i] = 1;
	}
	scanf("%d", &n);
	for (i = 0; i < n; i++) {
		scanf("%d", &nums[i]);
	}
	int calc = 0;
	for (i = 0; i < n - 1; i++) {
		if (nums[i] == nums[i + 1]) {
			times[calc]++;
		}
		else {
			calc++;
		}
	}
	int max = 0;
	for (i = 0; i <= calc; i++) {
		if (times[i] > max) {
			max = times[i];
		}
	}
	int address = 0;
	for (i = 0; times[i] < max; i++) {
		address += times[i];
	}
	printf("%d", nums[address]);
}