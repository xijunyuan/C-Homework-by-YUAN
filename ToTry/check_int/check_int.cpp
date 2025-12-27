#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

double standardize(double x) {
	double epsilon;
	epsilon = 1e-12;
	if (fabs(x) < epsilon) {
		x = 0.000000;
	}
	return x;
}

int check_int(double x) {
	int int_part = (int)x;
	if (standardize(fabs(x - int_part)) == 0 || standardize(fabs(x - int_part)) == 1) {
		printf("class int");
	}
	else {
		printf("not in class int");
	}
	return 0;
}

int main() {
	double num;
	scanf("%lf", &num);
	check_int(num);
}