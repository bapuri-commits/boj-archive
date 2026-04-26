#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

int n[500000];

int func(int arr[],int k,int size) {
	int p, q,mid;
	int min, max;
	p = 0;
	q = size - 1;
	while (p < q) {
		mid = (p + q) / 2;
		if (k <= arr[mid]) { q = mid; }
		else { p = mid + 1; }
	}
	min = p;

	p = 0; q = size - 1;
	while (p < q) {
		mid = (p + q + 1) / 2;
		if (k >= arr[mid]) { p = mid; }
		else { q = mid - 1; }
	}
	max = q;
	if (arr[min] != k || arr[max] != k) { return 0; }
	return max-min+1;
}

int main(void) {
	int N, M;
	int num;
	scanf("%d",&N);
	for (int  i = 0; i < N; i++)
	{
		scanf("%d",n+i);
	}
	scanf("%d", &M);
	sort(n,n+N);
	for (int i = 0; i < M; i++)
	{
		scanf("%d", &num);
		printf("%d ",func(n,num,N));
	}
	return 0;
}