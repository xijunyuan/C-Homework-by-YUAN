#define _CRT_SECURE_NO_DEPRECATE
#include"stdio.h"
#include"math.h"

int main() {
	int ID;
	ID = 2025012949;
	printf("%d\n%.2f\n%d\t%d", ID, sqrtf(ID), ID/19260817, ID%19260817);
	return 0;
}