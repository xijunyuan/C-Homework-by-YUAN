#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int go_up_stairs(int n);

int main() {
	int n = 0;
	scanf("%d", &n);//Â¥Ìİ²ãÊı
	printf("%d",go_up_stairs(n));
}

int go_up_stairs(int n) {
	if (n == 3)return 4;
	if (n == 2)return 2;
	if (n == 1)return 1;
	else return go_up_stairs(n - 1) + go_up_stairs(n - 2) + go_up_stairs(n - 3);
}