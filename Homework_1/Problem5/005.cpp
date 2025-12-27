#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

int judge(double x) {
	if (x > 0) {
		return 1;
	}
	else if (x == 0) {
		return 2;
	}
	else if (x < 0) {
		return 3;
	}
}

double inline standardize(double x) {
	double epsilon = 1e-15;
	if (fabs(x) < epsilon) {
		x = 0.000000;
	}
	return x;
}

int main() {
	double a, b, c, delta;
	scanf("%lf %lf %lf", &a, &b, &c);
	delta = b * b - 4 * a * c;
	double epsilon = 1e-15;
	if (fabs(delta) < epsilon) {
		delta = 0.000000;
	}
	switch (judge(delta)) {
	case 1:
		double root_1, root_2;
		root_1 = (-b + sqrt(delta)) / (2 * a);
		root_2 = (-b - sqrt(delta)) / (2 * a);
		if (root_1 > root_2) {
			printf("%.6lf\n%.6lf", standardize(root_1), standardize(root_2));
		}
		else {
			printf("%.6lf\n%.6lf", standardize(root_2), standardize(root_1));
		}

		break;
	case 2:
		double root;
		if (fabs(b) < epsilon) {
			root = 0.000000;
		}
		else {
			root = (-b) / (2 * a);
		}
		printf("%.6lf", standardize(root));
		break;
	case 3:
		printf("Error");
		break;
	}
}