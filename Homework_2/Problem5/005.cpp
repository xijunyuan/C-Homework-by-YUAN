#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

int x_1 = 0, x_2 = 0, y_1 = 0, y_2 = 0;

int main() {
	scanf("%d %d %d %d", &x_1, &y_1, &x_2, &y_2);
	int parl = 0,vert=0;
	parl = x_1 * y_2 - x_2 * y_1;
	vert = x_1 * x_2 + y_1 * y_2;
	if (parl == 0) {
		printf("1");
	}
	else if (vert == 0) {
		printf("2");
	}
	else {
		printf("0");
	}
}