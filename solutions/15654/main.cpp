#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>

using namespace std;
int numbers[15];
int numarr[15];
int visit[10005];
int N, M;
void makearr(int idx);
int main(void) {
	scanf("%d %d",&N,&M);
	for (int i = 0; i < N; i++)
	{
		scanf("%d", &numbers[i]);
	}
	sort(numbers, numbers + N);
	makearr(1);
	return 0;
}
void makearr(int idx) {
	if (idx > M) { 
		for (int i = 1; i <= M; i++)
		{
			printf("%d ",numarr[i]);
		}
		printf("\n");
		return; 
	}
	for (int i = 0; i < N; i++)
	{
		if (!visit[numbers[i]]) { 
			visit[numbers[i]] = 1;
			numarr[idx] = numbers[i]; 
			makearr(idx + 1);
			visit[numbers[i]] = 0;
			numarr[idx] = 0;
		}
	}
}