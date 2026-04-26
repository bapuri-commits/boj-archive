#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int N, M, V;
int front = 0, rear = 0;
int index = 0;
int bfs[1005];
int dfs[1005];
int g[1002][1002];
int queue[10000];
int stack[10000];
int visited[1003];
int LV[1001];
void bf(int start);
void df(int start);

void printarr(int arr[]) {
	for (int i = 0; i < N; i++)
	{
		if (arr[i] > 0) {
			printf("%d ", arr[i]);
		}
	}
	return;
}
int main(void) {
	int x, y;
	scanf("%d %d %d",&N,&M,&V);
	for (int i = 0; i < M; i++)
	{
		scanf("%d %d",&x,&y);
		g[x][y] = 1; g[y][x] = 1;
	}
	bf(V);
	df(V);
	printarr(dfs);
	printf("\n");
	printarr(bfs);
	return 0;
}

void bf(int start) {
	queue[rear++] = start;
	visited[start] = 1;
	bfs[0] = start;
	int order = 1;
	while (front < rear) {
		int n = queue[front++];
		for (int i = 1; i < N+1; i++)
		{
			if (g[n][i] && !visited[i]) {
				visited[i] = 1;
				queue[rear++] = i;
				bfs[order++] = i;
			}
		}
	}
}
void df(int start) {
	for (int i = 0; i < 1003; i++)
	{
		visited[i] = 0;
	}
	stack[index++] = start;
	dfs[0] = start;
	visited[start] = 1;
	int order = 1;
	while (index!=0) {
		int i = 0;
		int n;
		while (i != N+1) {
			n = stack[index - 1];
			for ( i = LV[n]+1; i < N+1; i++)
			{
				if (g[n][i] && !visited[i]) { stack[index++] = i; dfs[order++] = i; LV[n] = i; visited[i] = 1; break; }
			}
			if (i == N + 1) { LV[n] = N; index--; }
		}
	}
}
