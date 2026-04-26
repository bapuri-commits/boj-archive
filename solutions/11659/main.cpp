#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int num[100005];
long int sum[100005];

int main(void) {
	int N, M;
	scanf("%d %d",&N,&M);
	
	for (int p = 1; p < N+1; p++)
	{
		scanf("%d", &num[p]);
	}
	sum[1] = num[1];
	for (int k = 2; k < 100005; k++)
	{
		sum[k] = sum[k - 1] + num[k];
	}
	
	for (int q = 0; q < M; q++)
	{
		int i, j;
		scanf("%d %d",&i,&j);
		if (i == 1) { printf("%d\n",sum[j]); }
		else { printf("%d\n", sum[j] - sum[i -1]); }
	}
	return 0;
}