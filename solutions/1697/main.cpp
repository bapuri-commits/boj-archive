#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;
int sec[100005];
int queue[100005];
int front = 0;
int rear = 0;
void bfs(int start);
int N, K;
int main(void) {
	scanf("%d %d",&N,&K);
	for (int i = 0; i < 100005; i++)
	{
		sec[i] = -1;
	}
	bfs(N);
	printf("%d\n",sec[K]);
	return 0;
}
void bfs(int start) {
	queue[rear++] = start;
	sec[start] = 0;
	while (front < rear) {
		int cur = queue[front++];
		if (cur == K) { break; }
		if (cur - 1 >= 0 && sec[cur - 1] == -1) { queue[rear++] = cur - 1; sec[cur - 1] = sec[cur] + 1; }
		if (cur + 1 <= 100000 && sec[cur + 1] == -1) { queue[rear++] = cur + 1; sec[cur + 1] = sec[cur] + 1; }
		if (cur * 2 <= 100000 && sec[cur * 2] == -1) { queue[rear++] = cur * 2; sec[cur * 2] = sec[cur] + 1; }
	}
}