#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int IsPrime(int num) {
	int i;
	if (num == 1) { return 0; }
	if (num == 2) { return 1; }
	if (num % 2 == 0) { return 0; }
	else {
		for (i = 3; i < num; i++) {
			if (num % i == 0) { return 0; }
		}

	}
	return 1;
}

int main(void) {
	int N;
	scanf("%d", &N);
	int prime = 0;
	int number;
	while (N--) {
		scanf("%d", &number);
		if (IsPrime(number)) { prime++; }
	}
	printf("%d", prime);
	return 0;
}