#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int money[1000005];
int N, K;
int num = 0;
int floormoney(int m);
int coinnum(int p) {
	if (p == 0) { return 1; }
	num += p / floormoney(p);
	p -= (p / floormoney(p))*floormoney(p);
	return coinnum(p);
}
int main(void) {

	scanf("%d %d",&N,&K);
	for (int i = 0; i < N; i++)
	{
		scanf("%d",money+i);
	}
	coinnum(K);
	printf("%d\n",num);
}
int floormoney(int m) {
	int f = 0, l = N - 1,mid;
	while (f <= l) {
		mid = (f + l) / 2;
		if (money[mid] == m) { return money[mid]; }
		else if (money[mid] < m) { f = mid + 1; }
		else { l = mid - 1; }
	}
	return money[l];
}