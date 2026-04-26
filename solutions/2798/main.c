#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int numbers[100];

int main(void) {
	int N, M;
	scanf("%d %d",&N,&M);
	int max=0;
	for (int i = 0; i < N; i++)
	{
		scanf("%d",numbers+i);
	}
	int total;
	for (int i = 0; i < N; i++)
	{
		for (int j = i+1 ; j < N; j++) {
			for (int k = j+1; k < N; k++)
			{
				total = numbers[i] + numbers[j] + numbers[k];
				if (total > max && total <= M) { max = total; }
			}
		}
	}
	printf("%d",max);
}