#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<stdlib.h>

int Josephus(int n, int m);

int main() {
	int n = 0, m = 0;
	scanf("%d %d", &n, &m);
	int final = Josephus(n, m);
	printf("%d", final + 1);
}

int Josephus(int n, int m) {
	if (n == 1) {
		return 0;
	}
	else {
		return (Josephus(n - 1, m) + m) % n;
	}
}