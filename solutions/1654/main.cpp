#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>
#include <stdlib.h>
using namespace std;

long long K, N;
long long lan[10005];

long long Divide(long long x) {
	long long sum = 0;
	if (x == 0) return 0; // 안전 장치
	for (long long i = 0; i < K; i++) {
		sum += lan[i] / x;
	}
	return sum;
}

int main(void) {
	scanf("%lld %lld", &K, &N);
	for (long long i = 0; i < K; i++) {
		scanf("%lld", &lan[i]);
	}
	sort(lan, lan + K);

	long long f = 1, l = lan[K - 1];
	

	while (f < l) {
		long long m = (f + l + 1) / 2;
		long long cnt = Divide(m);
		if (cnt>=N) {
			f = m;
		}
		else {
			l = m - 1;
		}
	}
	printf("%lld\n", f);
	return 0;
}

