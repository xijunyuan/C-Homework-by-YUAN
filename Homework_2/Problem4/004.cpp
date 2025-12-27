#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

int main() {
	int num_1 = 0, num_2 = 0, answer = 0;
	char op;
	scanf("%d %c %d", &num_1, &op, &num_2);
	switch (op) {
	case '+':
		answer = num_1 + num_2;
		printf("%d", answer);
		break;
	case '-':
		answer = num_1 - num_2;
		printf("%d", answer);
		break;
	case '*':
		answer = num_1 * num_2;
		printf("%d", answer);
		break;
	}
}