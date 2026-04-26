#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int num[10000][2] = { {0,0} };

int main(void) {
	int N;
	int M;
	scanf("%d",&N);
	for (int i = 0; i < N; i++) {
		scanf("%d",&M);
		num[M - 1][0] = M;
		num[M - 1][1] += 1;
	}
	for (int i = 0; i < 10000; i++)
	{
		if (num[i][1] != 0) {
			for (int j = 0; j < num[i][1]; j++) {
				printf("%d\n", num[i][0]);
			}
		}

	}
	return 0;
}