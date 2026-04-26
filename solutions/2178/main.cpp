#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>
#include <stdlib.h>

int maze[105][105];
struct point {
	int x;
	int y;
	int distance;
};
int visited[105][105];
int dx[4] = { 0,0,1,-1 };
int dy[4] = { 1,-1,0,0 };
point* queue[100000];
int front = 0;
int rear = 0;
int main(void) {
	int N, M;
	char num;
	scanf("%d %d",&N,&M);
	for (int i = 1; i < N+1; i++)
	{
		for (int j = 1; j < M+1; j++)
		{
			scanf(" %c", &num);
			maze[i][j] = num - '0';
		}
		getchar();
	}
	point* start = (point*)malloc(sizeof(point));
	start->x = 1;
	start->y = 1;
	start->distance = 1;
	queue[rear++] = start;
	visited[1][1] = 1; 
	while (front < rear) {
		point* cur = queue[front++];
		if (cur->x == M && cur->y == N) { front--; break; }
		int rx;
		int ry;
		for (int i = 0; i < 4; i++)
		{
			rx = (cur->x) + dx[i];
			ry = (cur->y) + dy[i];
			if (rx >= 1 && rx <= M && ry >= 1 && ry <= N && maze[ry][rx] && !visited[ry][rx]) {
				point* newpoint = (point*)malloc(sizeof(point));
				newpoint->x = rx;
				newpoint->y = ry;
				newpoint->distance = cur->distance + 1;
				queue[rear++] = newpoint;
				visited[ry][rx] = 1;
				if (rx == M && ry == N) { break; }
			}
		}
	}
	printf("%d",queue[front]->distance);
	return 0;
}