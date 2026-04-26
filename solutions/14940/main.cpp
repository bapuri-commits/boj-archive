#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>
#include <stdlib.h>

using namespace std;
struct point {
	int x;
	int y;
};
point* queue[1000000];
int map[1003][1003];
int dist[1003][1003];
int visited[1003][1003];

int front = 0;
int rear = 0;

int dx[4] = { 0,0,1,-1 };
int dy[4] = { 1,-1,0,0 };

int main(void) {
	int n, m;
	int start_x, start_y;
	scanf("%d %d", &n, &m);
	for (int i = 1; i < n+1; i++)
	{
		for (int j = 1; j < m+1; j++)
		{
			scanf("%d", &map[i][j]);
			if (map[i][j]==2) { start_y = i; start_x = j; }
		}
	}
	point* startpoint = (point*)malloc(sizeof(point));
	startpoint->x = start_x;
	startpoint->y = start_y;
	queue[rear++] = startpoint;
	visited[start_y][start_x] = 1;
	dist[start_y][start_x] = 0;

	while (front < rear) {
		point* cur = queue[front++];
		for (int i = 0; i < 4; i++)
		{
			int cx = cur->x + dx[i];
			int cy = cur->y + dy[i];
			if (cx >= 1 && cx <= m && cy >= 1 && cy <= n && map[cy][cx] && !visited[cy][cx]) {
				point* newpoint = (point*)malloc(sizeof(point));
				newpoint->x = cx;
				newpoint->y = cy;
				visited[cy][cx] = 1;
				dist[cy][cx] = dist[cur->y][cur->x] + 1;
				queue[rear++] = newpoint;
			}
		}

	}

	for (int i = 1; i < n + 1; i++)
	{
		for (int j = 1; j < m + 1; j++)
		{
			if (map[i][j] == 1 && dist[i][j] == 0) { dist[i][j] = -1; }
			printf("%d ",dist[i][j]);
		}
		printf("\n");
	}
}
