#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>

using namespace std;

int map[115];
int queue[100000];
int visit[115];
int front = 1, rear = 1;
int M, N;
int main(void) {
	scanf("%d %d", &N, &M);
	for (int i = 0; i < N + M; i++)
	{
		int start, end;
		scanf("%d %d", &start, &end);
		map[start] = end;
	}
	for (int i = 0; i < 105; i++)
	{
		visit[i] = -1;
	}
	queue[rear++] = 1;
	visit[1] = 0;
	while (front < rear) {
		int cur = queue[front++];
		if (cur == 100) { break; }
		for (int i = 1; i < 7; i++)
		{
			int next = cur + i;
			if (next > 100)continue;
			if (map[next] && visit[map[next]] == -1) { queue[rear++] = map[next]; visit[map[next]] = visit[cur] + 1; }
			else {
				if (!map[next] && visit[next] == -1) { queue[rear++] = next; visit[next] = visit[cur] + 1; }
			}
		}
	}
	printf("%d", visit[100]);
	return 0;
}