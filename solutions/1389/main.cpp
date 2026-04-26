#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;
int	map[105][105];
int visit[10000];
int queue[10000];
int front = 0;
int rear = 0;
int bfs(int start);
void clear() {
	int i = 1;
	while(visit[i] != -1||queue[i]) {
		visit[i] = -1;
		queue[i] = 0;
		i++;
	}
	front = 0;
	rear = 0;
}
int N, M;
int main(void) {
	int a, b;
	scanf("%d %d", &N, &M);
	for (int i = 0; i < M; i++)
	{
		scanf("%d %d", &a, &b);
		map[a][b] = 1;
		map[b][a] = 1;
	}
	for (int i = 0; i < 10000; i++)
	{
		visit[i] = -1;
	}
	int min;
	int mp=0;
	for (int i = 1; i <= N; i++)
	{
		int sum = 0;
		bfs(i);
		for (int j = 1; j <= N; j++)
		{
			sum += visit[j];
		}
		if (i == 1) { min = sum; mp = i; }
		else if (min > sum) { min = sum; mp = i; }
	}
	printf("%d\n",mp);
	return 0;
}
int bfs(int start) {
	clear();
	queue[rear++] = start;
	visit[start] = 0;
	while(front<rear){
		int cur = queue[front++];
		for (int i = 1; i <= N; i++)
		{
			if (map[cur][i] && visit[i] == -1) { visit[i] = visit[cur] + 1; queue[rear++] = i; }
		}
	}
	return 1;
}

