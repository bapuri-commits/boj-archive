#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

int N, M;
int numbers[15];
int numarr[15];
int visit[10005];
void makearr(int idx);
int main(void) {
	scanf("%d %d",&N,&M);
	int redunduncy = 0;
	for (int i = 0; i < N; i++)
	{
		int cur = i - redunduncy;
		scanf("%d",&numbers[cur]);
		if (cur > 0 && visit[numbers[cur]] > 0) { redunduncy++; }
		visit[numbers[cur]] = M;
	}
	N -= redunduncy;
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
	else
	{
		for (int i = 0; i < N; i++)
		{
			numarr[idx] = numbers[i];
			if (visit[numarr[idx]] > 0) {
				if (idx == 1) { 
					visit[numarr[idx]]--;
					makearr(idx + 1);
				}
				else if(idx > 1 && numarr[idx - 1] <= numarr[idx]){
					visit[numarr[idx]]--;
					makearr(idx + 1);
					visit[numarr[idx]]++;
				}
				numarr[idx] = 0;
			}
		}
	}
}