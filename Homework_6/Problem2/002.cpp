#define _CRT_SECURE_NO_WARNINS
#include<stdio.h>
#include<string.h>

int main() {
	char words[100] = { 0 };
	char current = 0, temp = 0;
	int len = 0;
	int i = 0, j = 0, k = 0;
	while ((current = getchar()) != EOF && current != '\n' && i < 100) {
		words[i] = current;
		i++;
	}
	len = i;
	char big[100] = { 0 }, small[100] = { 0 };
	for (i = 1; i < len; i++) {
		if (words[i] > words[0]) {
			big[j] = words[i];
			j++;
		}
		else {
			small[k] = words[i];
			k++;
		}
	}
	big[j] = '\0';
	small[k] = '\0';
	for (i = 0; i < k - 1; i++) {
		for (j = 0; j < k - i - 1; j++) {
			if (small[j] > small[j + 1]) {
				temp = small[j];
				small[j] = small[j + 1];
				small[j + 1] = temp;
			}
		}
	}
	printf("%s", big);
	printf("%c", words[0]);
	printf("%s", small);
}