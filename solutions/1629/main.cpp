#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;
long long int power(long long int a,long long int b,long long int c);
int main(void) {
	long long int A,B,C;
	scanf("%lld %lld %lld",&A,&B,&C);
	A %= C;
	printf("%lld\n",power(A,B,C));
	return 0;
}
long long int power(long long int a, long long int b, long long int c) {
	long long int result = a;
	long long int n = 1;
	while (1) {
		if (n == b)break;
		else {
			if (2 * n <= b) { n *= 2; result *= result; result%= c; }
			else {
				result *= power(a,b-n,c);
				result%= c;
				n = b;
			}
		}
	}
	return result;
}