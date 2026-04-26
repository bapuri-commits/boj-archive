#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

void dfs(int start);
int LV[1005];
int stack[1005];

int graph[1005][1005];
int stacksize = 0;

int u, v;
int main(void) {
	int num = 0;
	scanf("%d %d",&u,&v);
	int a, b;
	for (int i = 0; i < v; i++)
	{
		scanf("%d %d",&a,&b);
		graph[a][b] = 1;
		graph[b][a] = 1;
	}
	for (int i = 1; i <= u; i++)
	{
		if (LV[i] == 0) { dfs(i); num++; }
	}
	printf("%d\n",num);
	return 0;
}
void dfs(int start) {
	stacksize = 0;//초기화를 위함
	stack[stacksize++] = start;
	while (stacksize) {
		int cur = stack[stacksize - 1];
		if (LV[cur] == 0) { LV[cur] = 1; }
		int i;
		for ( i = LV[cur]; i <= u; i++)
		{
			if (LV[i] == 0 && graph[cur][i] == 1) { LV[cur] = i; stack[stacksize++] = i; break; }
		}
		if (i == u + 1) {
			LV[cur] = u;
			stack[--stacksize] = 0;
		}
	}
}
