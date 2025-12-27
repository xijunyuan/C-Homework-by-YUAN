#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>

void merge(int len1, int len2, int* set1, int* set2, int* result);

int main() {
	int len1 = 0, len2 = 0;
	int i = 0;
	int* set1, * set2, * result;
	scanf("%d", &len1);
	set1 = (int*)malloc(len1 * sizeof(int));
	for (i = 0; i < len1; i++) {
		scanf("%d", &set1[i]);
	}
	scanf("%d", &len2);
	set2 = (int*)malloc(len2 * sizeof(int));
	for (i = 0; i < len2; i++) {
		scanf("%d", &set2[i]);
	}
	result = (int*)malloc((len1 + len2) * sizeof(int));
	merge(len1, len2, set1, set2, result);
	for (i = 0; i < len1 + len2; i++) {
		printf("%d ", result[i]);
	}
	free(set1);
	free(set2);
	free(result);
	return 0;
}

void merge(int len1, int len2, int* set1, int* set2, int* result) {
	int i = 0, j = 0, k = 0;
	while (i < len1 && j < len2) {
		if (set1[i] <= set2[j]) {
			result[k++] = set1[i++];
		}
		else {
			result[k++] = set2[j++];
		}
	}
	while (i < len1) {
		result[k++] = set1[i++];
	}
	while (j < len2) {
		result[k++] = set2[j++];
	}
}