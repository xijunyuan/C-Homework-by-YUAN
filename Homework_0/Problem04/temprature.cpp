#define _CRT_SECURE_NO_DEPRECATE
#include"stdio.h"

int main() {
	int cel;
	float far;
	scanf("%d", &cel);
	float cel_f = cel;
	far = cel_f * 9 / 5 + 32;
	printf("%.2f", far);
	return 0;
}