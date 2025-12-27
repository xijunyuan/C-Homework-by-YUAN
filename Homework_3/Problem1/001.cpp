#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	long long int min = 0, max = 0, i = 0;
	long long int sum = 0;
	scanf("%ld %ld", &min, &max);
	for (i = min; i <= max; i = i + 1) {
		sum = sum + i * i;
	}
	printf("%ld", sum);
	return 0;
}