#define _CRT_SECURE_NO_DEPRECATE
#include"stdio.h"

long long a,b,c;
int main() {
	scanf("%lld %lld", &a, &b);
	c = a * b;
	printf("%lld", c);
}