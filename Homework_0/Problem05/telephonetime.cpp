#define _CRT_SECURE_NO_DEPRECATE
#include"stdio.h"
#include"stdlib.h"

int main() {
	int a1, b1, c1, a2, b2, c2, time_h, time_min, time_s;
	long long sumup;
	scanf("%d:%d:%d %d:%d:%d", &a1, &b1,&c1,&a2,&b2,&c2);
	if (a1 <= a2) {
		time_h = (a2 - a1) * 3600;
	}
	else {
		time_h = (a2 - a1 + 24) * 3600;
	}
	time_min = (b2 - b1) * 60;
	time_s = c2 - c1;
	sumup = time_h + time_min + time_s;
	printf("%lld", sumup);
	return 0;
}