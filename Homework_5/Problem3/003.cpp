/*#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>


int main() {
	char sentence[50][100];
	int i = 0, j = 0;
	char current[100];
	while(scanf("%s",current) != EOF) {
		for (j = 0; j < 50; j++) {
			if (strcmp(current,sentence[j]) != 0){
				strcpy(sentence[j],current);
				break;
			}
		}
	}
	int count = 0, k = 0;
	while (sentence[k] != '\0') {
		count++;
		k++;
	}
	printf("%d", count);
	return 0;
}*/