#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int min(int a, int b) {
	return a > b ? b : a;
}
int gcd(int a, int b) {
	int d=1;
	for (int i = 2; i < min(a, b) + 1; i++) {
		if (a % i == 0 && b % i == 0) { d = i; }
	}
	return d;
}
int lcm(int a,int b){
	return a * b / gcd(a, b);
}

int main(void) {
	int M, N;
	scanf("%d %d",&M,&N);
	printf("%d\n%d",gcd(M,N),lcm(M,N));
	return 0;
}