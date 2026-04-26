#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

int p[1005];
int sum[1005];

int main(void) {
	int N;
	int suum = 0;
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d",p+i);
	}
	sort(p,p+N);
	for (int i = 0; i < N; i++)
	{
		if (i == 0) { sum[i] = p[i]; }
		else { sum[i] += (p[i] + sum[i - 1]); }
		suum += sum[i];
	}
	printf("%d\n",suum);
	return 0;
}
