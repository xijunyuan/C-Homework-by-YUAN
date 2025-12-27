#define _CRT_SECURE_NO_DEPRECATE
#include<stdio.h>

int main() {
	char put_in,put_out;
	scanf("%c", &put_in);
	put_out = put_in + 32;
	printf("%c", put_out);
}