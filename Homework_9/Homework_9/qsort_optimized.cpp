/*#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

int cmpfunc(const void* a, const void* b);

int main() {
	int n = 0, i = 0;
	int* nums;
	scanf("%d", &n);
	nums = (int*)malloc(n * sizeof(int));
	for (i = 0; i < n; i++) {
		scanf("%d", &nums[i]);
	}
	qsort(nums, n, sizeof(int), cmpfunc);
	for (i = 0; i < n; i++) {
		printf("%d ", nums[i]);
	}
	free(nums);
	return 0;
}

int cmpfunc(const void* a, const void* b) {
	int x = *(const int*)a;
	int y = *(const int*)b;
	return (x > y) - (y > x);
}*/