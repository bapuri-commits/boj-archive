#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int card[500000];

int func(int c[],int size) {
	if (size == 1) { return 0; }
	if (size % 2 == 0) {
		for (int i = 0; i < size/2; i++)
		{
			c[i] = c[2 * i + 1];
			c[2 * i + 1] = 0;//필요??
		}
	}
	else
	{
		c[0] = c[size - 1];
		c[size - 1] = 0;
		for (int i = 0; i < size/2; i++)
		{
			c[i + 1] = c[2 * i + 1];
			if (i != 0) { c[2 * i + 1] = 0; }
		}
	}
	return 1;
}

int main(void) {

	int N;
	scanf("%d", &N);

	for (int i = 0; i < N; i++) {
		card[i] = i + 1;
	}
	while(func(card,N)){
		if (N % 2 == 0) { N /= 2; }
		else { N = N / 2 + 1; }
	}
	printf("%d",card[0]);
	/*if (N == 1) { printf("%d\n", 1); }
	else if (N == 2) { printf("%d\n", 2); }
	else if (N == 3) { printf("%d\n", 2); }
	else { printf("%d\n", card[1]); }


	*/
	return 0;
}