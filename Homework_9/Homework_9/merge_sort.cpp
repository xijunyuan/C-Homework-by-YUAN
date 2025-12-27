#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

void together(int* nums, int LeftStart, int middle, int RightTerminal);

void merge_sort(int* nums, int LeftStart, int RightTerminal) {
	if (LeftStart >= RightTerminal) {
		return;
	}
	int middle = LeftStart + (RightTerminal - LeftStart) / 2;
	merge_sort(nums, LeftStart, middle);
	merge_sort(nums, middle + 1, RightTerminal);
	together(nums, LeftStart, middle, RightTerminal);
}

void together(int* nums, int LeftStart, int middle, int RightTerminal) {
	int size = RightTerminal - LeftStart + 1;
	int* temp;
	temp = (int*)malloc(size * sizeof(int));
	int LeftCur = LeftStart;
	int RightCur = middle + 1;
	int Cur = 0;
	while (LeftCur <= middle && RightCur <= RightTerminal) {
		if (nums[LeftCur] <= nums[RightCur]) {
			temp[Cur] = nums[LeftCur];
			LeftCur++;
		}
		else {
			temp[Cur] = nums[RightCur];
			RightCur++;
		}
		Cur++;
	}
	while (LeftCur <= middle) {
		temp[Cur] = nums[LeftCur];
		LeftCur++;
		Cur++;
	}
	while (RightCur <= RightTerminal) {
		temp[Cur] = nums[RightCur];
		RightCur++;
		Cur++;
	}
	for (int i = 0; i < size; i++) {
		nums[LeftStart + i] = temp[i];
	}
	free(temp);

}

int main() {
	int n = 0;
	int* nums;
	scanf("%d", &n);
	nums = (int*)malloc(n * sizeof(int));
	for (int i = 0; i < n; i++) {
		scanf("%d", &nums[i]);
	}
	merge_sort(nums, 0, n - 1);
	for (int i = 0; i < n; i++) {
		printf("%d ", nums[i]);
	}
	free(nums);
	return 0;
}