#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

static bool judge(int num) {
	double numrt = sqrt(num);
	int i = 0;
	if (num % 2 == 0) {
		if (num == 2) {
			return true;
		}
		else {
			return false;
		}
	}
	else {
		for (i = 3; i <= numrt; i = i + 2) {
			if (num % i == 0) {
				return false;
			}
		}
		return true;
	}
}

int main() {
	int n = 0, i = 0, prime_num = 0;
	int sum = 0;
	scanf("%d", &n);
	for (i = 2; prime_num < n; i = i + 1) {
		if (judge(i) == true) {
			sum = sum + i;
			prime_num++;
		}
	}
	printf("%d", sum);
}