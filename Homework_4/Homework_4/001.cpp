#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int n = 0, i = 0, temp = 0, j = 0;
	int nums[1000] = { 0 };
	scanf("%d", &n);
	for (i = 0; i <= n-1; i++) {
		scanf("%d", &nums[i]);
	}
	for (i = 0; i < n-1; i++) {
		for (j = 0; j < n - 1 - i; j++) {
			if (nums[j] > nums[j + 1]) {
				temp = nums[j];
				nums[j] = nums[j + 1];
				nums[j + 1] = temp;
			}
		}
	}
	for (i = 0; i < n ; i++) {
		printf("%d", nums[i]);
		if (i < n - 1) {
			printf(" ");
		}
	}
	return 0;
}