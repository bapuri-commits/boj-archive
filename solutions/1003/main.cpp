#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct ZeroOnenum {
	int zero = 0;
	int one = 0;
};
typedef ZeroOnenum zonum;
zonum fiboarr[50];
void fibonumfunc();
void searchprint(int x);
int main(void) {
	int N;
	int fibo;
	fibonumfunc();
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d", &fibo);
		searchprint(fibo);
	}
	return 0;
}
void fibonumfunc() {
	fiboarr[0].zero = 1;
	fiboarr[1].one = 1;
	for (int i = 2; i < 50; i++)
	{
		fiboarr[i].zero = fiboarr[i - 1].zero + fiboarr[i - 2].zero;
		fiboarr[i].one = fiboarr[i - 1].one + fiboarr[i - 2].one;
	}
	return;
}
void searchprint(int x) {
	printf("%d %d\n",fiboarr[x].zero,fiboarr[x].one);
	return;
}