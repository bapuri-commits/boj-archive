#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

int func(int q[], int n, int o);

int main(void) {
	int N;
	scanf("%d",&N);
	for (int  i = 0; i < N; i++)
	{
		int num, order;
		int q[500];
		scanf("%d %d",&num,&order);
		for (int j = 0; j < num; j++)
		{
			scanf("%d", q + j);
		}
		printf("%d\n",func(q,num,order));
	}
	return 0;
}
int func(int q[], int n, int o) {
	int max;
	int cur = o;
	int total = 0;
	int p[500];
	int j = n;
	int k = n;
	for (int i = 0; i < n; i++)
	{
		p[i] = q[i];
	}
	sort(p, p + n);
	for (int i = 0; ; i++)
	{
		max = p[j - 1];
		if (i!=cur&&q[i] < max) { q[i+k] = q[i]; q[i] = 0; }
		else if (i != cur && q[i] == max) { total++; k--; q[i] = 0; j--; }
		else if (i == cur && q[i] != max) { q[i + k] = q[i]; q[i] = 0; cur = i + k; }
		else { total++; break; }
	}
	return total;
}