#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

int n[100000];
int m[100000];
int hasnum(int arr[],int k,int size){
	int p, q;
	p = 0;
	q = size - 1;
	while (p <= q) {
		int mid = (p + q) / 2;
		if (k > arr[mid]) { 
			p = mid + 1;
		}
		else if (k < arr[mid]) { q = mid-1; }
		else { return 1; }
	}
	return 0;
}

int main(void) {
	int M, N;
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d",n+i);
	}
	scanf("%d",&M);
	for (int i = 0; i < M; i++)
	{
		scanf("%d", m+i);
	}
	sort(n, n + N);
	for (int i = 0; i < M; i++)
	{
		printf("%d\n", hasnum(n,m[i],N));
	}
	return 0;
}