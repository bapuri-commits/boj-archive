#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

long long int N, M, H;
long long int height[1000005];
long long int sum(long long int cut) {
	long long int t = 0;
	for (long long int i = 0; i < N; i++)
	{
		if (height[i] <= cut) { continue; }
		else { t += (height[i] - cut); }
	}
	return t;
}

int main(void) {
	long long int max=0;
	scanf("%lld %lld",&N,&M);
	for (long long int i = 0; i < N; i++)
	{
		scanf("%lld",&height[i]);
		max = max > height[i] ? max : height[i];
	}
	long long int f, m, l;
	f = 0;
	l = max;
	while (f<l) {
		m = (f + l + 1) / 2;
		long long int standard = sum(m);
		if (standard >= M) { f = m; }
		else if (standard < M) { l = m - 1; }
	}
	printf("%lld\n",l);
}
