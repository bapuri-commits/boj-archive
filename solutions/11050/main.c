#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int factorial(int n){
	if (n == 0) { return 1; }
	else {
		return n * factorial(n-1);
	}
}

int combination(int N,int K){
	return factorial(N) / (factorial(N - K) * factorial(K));
}

int main(void) {
	int N, K;
	scanf("%d %d",&N,&K);
	printf("%d",combination(N, K));
	return 0;
}