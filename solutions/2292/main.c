#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int sum(int k) {
	if (k == 0) { return 0; }
	else { return (k * (k + 1)) / 2; }
}

int Range(int n){
	int i = 0;
	while (n > (6 * sum(i) + 1)) { i++; }
	return i;
}
int main(void) {
	int N;
	scanf("%d",&N);
	printf("%d", Range(N) + 1); 
}