#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int num[200000];
int main(void) {
	int K;
	int N;
	int zero=0;
	int tzero = 0;
	scanf("%d",&K);
	num[K] = 0;
	for (int i = 0; i < K; i++)
	{
		scanf("%d",&N);
		if (N == 0) {
			zero++;
			num[K] -= num[i -2*tzero- 2*zero+1];
			num[i -2*tzero- 2*zero+1] = 0;
		}
		else {
			if (zero != 0) { tzero += zero; }
			num[i -2* tzero] = N;
			num[K] += num[i - 2*tzero];
			zero = 0;	
		}
	
	}
	


	printf("%d", num[K]);
	return 0;
}