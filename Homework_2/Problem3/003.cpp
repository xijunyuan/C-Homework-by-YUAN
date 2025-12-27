#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int tax(double start,double income) {
#define RATE_1 0.15;
#define RATE_2 0.28;
	double tax = 0;
	if (income < start) {
		tax = income * RATE_1;
	}
	else {
		double extra=0,commmon=0;
		extra = (income - start) * RATE_2;
		commmon = start * RATE_1;
		tax = commmon + extra;
	}
	printf("%.6lf", tax);
	return 0;
}

int main() {
	int identity = 0;
	double income = 0;
	scanf("%d %lf", &identity, &income);
	switch (identity) {
	case 1:
		tax(17850, income);
		break;
	case 2:
		tax(23900, income);
		break;
	case 3:
		tax(29750, income);
		break;
	case 4:
		tax(14875, income);
		break;
	}
}