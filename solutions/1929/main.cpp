#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int IsPrime(int n) {
	if (n == 1) { return 0; }
	else if (n == 2) { return 1; }
	else
	{
		for (int i = 3; i < n / 2; i += 2)
		{
			if (i * i > n) { return 1; }
			if (n % i == 0) { return 0; }
		}
	}
	return 1;
}

int main(void) {
	int M, N;
	scanf("%d %d", &M, &N);
	for (int i = M; i < N + 1; i++)
	{
		if (i % 2 == 0 && i != 2) { continue; }
		if (IsPrime(i)) { printf("%d\n", i); }
	}
	return 0;
}