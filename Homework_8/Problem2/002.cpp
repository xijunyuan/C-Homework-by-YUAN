#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>

void strcompress(char* in, char* out);
bool isCharacter(char x);

int main() {
	char in[1000] = { 0 };
	char out[1000] = { 0 };
	scanf("%[^\n]", in);
	strcompress(in,out);
}

void strcompress(char* in, char* out) {
	int len = strlen(in);
	int times[26] = { 0 };
	int i = 0, j = 0;
	for (i = 0; i < len; i++) {
		if (isCharacter(in[i])) {
			if (times[in[i] - 'a'] == 0 || times[in[i] - 'a'] == 2 || times[in[i] - 'a'] == 5) {
				out[i] = in[i];
				times[in[i] - 'a']++;
			}
			else {
				out[i] = 'A';
				times[in[i] - 'a']++;
			}
		}
		else {
			out[i] = ' ';
		}
	}
	for (i = 0; i < len; i++) {
		if (out[i] != 'A') {
			printf("%c", out[i]);
		}
	}
}

bool isCharacter(char x) {
	return (x >= 'a' && x <= 'z');
}