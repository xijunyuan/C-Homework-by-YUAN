#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>

void dfsfunc(int current, int num);
bool isprime(int x);
int book[18] = { 0 };
int circle[18] = { 0 };
bool found = false;

int main() {
	int n = 0;
	scanf("%d", &n);
	book[1] = 1;
	circle[0] = 1;
	dfsfunc(1, n);
	if (found == false)printf("No Answer");
	return 0;
}

bool isprime(int x) {
	if (x < 2)return false;
	else {
		for (int i = 2; i <= sqrt(x); i++) {
			if (x % i == 0)return false;
		}
		return true;
	}
}

void dfsfunc(int current, int num) {
	if (current == num) {
		if (isprime(circle[num - 1] + circle[0])) {
			for (int i = 0; i < num; i++) {
				printf("%d ", circle[i]);
			}
			printf("\n");
			found = true;
		}
		return;
	}
	for (int i = 2; i <= num; i++) {
		if (book[i] == 0 && isprime(i + circle[current-1])) {
			circle[current] = i;
			book[i] = 1;
			dfsfunc(current + 1, num);
			book[i] = 0;
		}
	}
}