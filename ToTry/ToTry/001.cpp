#define _CRT_SECURE_NO_WARNINGS
#include<limits.h>
#include<stdio.h>

int main() {
    int a = 0;
    printf("%d\n", a++);
    printf("%d\n", a);
    printf("%d\n", ++a);
    printf("%d", a);
}