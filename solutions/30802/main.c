#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int size[6];

int main(void) {
	int N;
	int T, P;
	scanf("%d",&N);
	for (int i = 0; i < 6; i++)
	{
		scanf("%d", size + i);
	}
	scanf("%d %d",&T,&P);
	int Tnum = 0;
	int Pnum,t;
	for (int i = 0; i < 6; i++) {
		if (size[i] % T == 0) { Tnum += (size[i] / T); }
		else { Tnum += ((size[i] / T) + 1); }
	}
	printf("%d\n",Tnum);
	Pnum = N / P;
	t = N % P;
	printf("%d %d",Pnum,t);
	return 0;

}