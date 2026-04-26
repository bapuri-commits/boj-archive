#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

int N,M;
int numbers[15];
int numarr[15];
int visit[10000];
void makearr(int idx);
int main(void) {
	scanf("%d %d", &N,&M);
	for (int i = 0; i < N; i++)
	{
		scanf("%d", &numbers[i]);
		visit[numbers[i]]++;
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
	else {
		for (int i = 0; i < N; i++)
		{
			if (visit[numbers[i]] != 0) { 
				if (i != 0 && numbers[i] == numbers[i - 1]) { continue; }
				numarr[idx] = numbers[i]; visit[numbers[i]]--; makearr(idx + 1);
				numarr[idx] = 0;
				visit[numbers[i]]++;
			}
		}
	}
	return;
}