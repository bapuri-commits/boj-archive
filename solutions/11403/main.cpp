#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;
int map[105][105];
int answer[105][105];
int stack[10000];
int LV[105];
int stacksize = 0;
int N;
int main(void) {
	scanf("%d", &N);
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			int link;
			scanf("%d", &link);
			if(link==1){ 
				map[i][j] = 1; 
			}
		}
	}
	for (int num = 1; num <= N; num++)
	{
		stack[stacksize++] = num;
		while (stacksize) {
			int cur = stack[stacksize - 1];
			int i;
			for (i = LV[cur] + 1; i <= N; i++)
			{
				if (map[cur][i]) { answer[cur][i] = 1; answer[num][i] = 1; LV[cur] = i; stack[stacksize++] = i; break; }
			}
			if (i == N + 1) {
				stacksize--;
			}
		}
		for (int i = 1; i <= N; i++)
		{
			LV[i] = 0;
		}
	}
	
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			printf("%d ", answer[i][j]);
		}
		printf("\n");
	}
	return 0;
}


