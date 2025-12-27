#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

int main() {
	int n = 1, i = 0;
	double x = 0, sum = 0, taylor = 0;
	scanf("%lf %d", &x, &n);
	for (i = 1; i <= n; i = i + 1) {
		taylor = pow(-1, i + 1) * pow(x, i) / i;
		sum = sum + taylor;
	}
	printf("%.6lf", sum);
}