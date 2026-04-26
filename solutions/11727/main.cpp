#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int func(int n);
int p[10000];

int main(void) {
	int N;
	p[0] = 1;
	p[1] = 3;
	scanf("%d",&N);
	printf("%d",func(N));
	return 0;
}
int func(int n){
	for (int i = 2; i < n; i++)
	{
		p[i] = 2 * p[i - 2] + p[i-1];
		p[i] %= 10007;
	}
	return p[n - 1];
}