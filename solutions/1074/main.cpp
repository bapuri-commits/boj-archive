#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>


using namespace std;
int func(int n, int r, int c);
int ptwo(int n) {
	int total = 1;
	for (int i = 0; i < n; i++)
	{
		total *= 2;
	}
	return total;
}
int main(void) {
	int N, r, c;
	scanf("%d %d %d", &N, &r, &c);
	printf("%d\n", func(N, r, c));
	return 0;
}
int func(int n, int r, int c) {
	int size = ptwo(n);
	int zipr = 0;
	int zipc = 0;
	int zipnum = 0;
	if (n == 1) {
		if (r) { zipnum += 2; }
		if (c) { zipnum += 1; }
		return zipnum;
	}
	else {
		if (r >= size / 2) { r -= (size / 2); zipr = 1; }
		if (c >= size / 2) { c -= (size / 2); zipc = 1; }
		if (zipr) { zipnum += size * size / 2; }
		if (zipc) { zipnum += size * size / 4; }
		return zipnum + func(n - 1, r, c);
	}
}