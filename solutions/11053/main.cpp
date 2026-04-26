#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>

using namespace std;
pair <int,int> A[1000000];

int main(void) {
	int N;
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d", &A[i].first);
	}
	A[0].second = 1;
	int maxsize = 1;
	for (int i = 1; i < N; i++)
	{
		int max = 0;
		for (int j = 0; j < i; j++) {
			if (A[j].first < A[i].first) {
				if (max < A[j].second) { max = A[j].second; A[i].second = max + 1; }
			}
		}
		if (max == 0) { A[i].second = 1; }
		maxsize = A[i].second > maxsize ? A[i].second : maxsize;
	}
	printf("%d\n",maxsize);
	return 0;
}