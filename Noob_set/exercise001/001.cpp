#include<stdio.h>

int main() {
	int i, j, k;
	for (i = 1; i <= 4; i = i + 1) {
		for (j = 1; j <= 4; j = j + 1) {
			for (k = 1; k <= 4; k = k + 1) {
				if (i != j&&i!= k&&j!=k) {
					printf("%d%d%d", i, j, k);
					printf("\n");
				}
				
			}
		}
	}
}