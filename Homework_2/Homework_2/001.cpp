#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

int check_existence(double x, double y, double z) {
	if (x < (y + z) && y < (x + z) && z < (y + x)) {
		return 1;
	}
	else {
		return 2;
	}
}

double max(double x, double y, double z) {
	double m = 0;
	if (x >= y) {
		m = x;
	}
	else {
		m = y;
	}
	if (m >= z) {
		m = m;
	}
	else {
		m = z;
	}
	return m;
}

int main() {
	double a = 0, b = 0, c = 0, p = 0, S = 0, h = 0;
	scanf("%lf %lf %lf", &a, &b, &c);
	switch (check_existence(a, b, c)) {
	case 1:
		p = (a + b + c) / 2;
		S = sqrt(p * (p - a) * (p - b) * (p - c));
		h = (2 * S) / max(a, b, c);
		printf("%.6lf", h);
		break;
	case 2:
		printf("NO");
	}
}