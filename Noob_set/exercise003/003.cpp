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
		return 0;
	}
	else {
		return 1;
	}
}

int main() {
	double num_1 = 0,num_2 = 0;
	int i = 0;
	num_1 = sqrt(i + 100);
	num_2 = sqrt(i + 168);
	while (check_int(num_1) == 1 && check_int(num_2) == 1) {
		i = i + 1;
	}
	printf("%d", i);
}