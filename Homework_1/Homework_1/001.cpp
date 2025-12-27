#define _CRT_SECURE_NO_DEPRECATE
#include<stdio.h>

int main() {
	double sale, rate, tax;
	scanf("%lf %lf", &sale, &rate);
	tax = sale * rate;
	printf("%.2f", tax);
}