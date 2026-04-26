#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int packnum(int n){
	int k = 0;
	if (n == 3) { return 1; }
	else if (n == 4) { return -1; }
	else if (n % 5 == 0) { return n / 5; }
	else {
		while (1) {
			if (((n % 5) + 5 * k) % 3 == 0 && ((n % 5) + 5 * k) <= n) {
				return n/5 - k + ((n % 5) + 5 * k) / 3;
			}
			if (((n % 5) + 5 * k) > n) {
				return -1;
			}
			k++;
		}
	}
}

int main(void) {
	int N;
	scanf("%d",&N);
	printf("%d",packnum(N));
	return 0;
}