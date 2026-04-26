#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;
int stacksize = 0;
pair <int, int>stack[20000];
pair <int, int>queue[20000];
void dfs(int x, int y);
void dfs2(int x, int y);
void bfs(int x, int y);
char RGB[105][105];
int colornum1[3];
int colornum2[2];
int Lvisit[105][105];
int visit[105][105];
int dx[4] = { 0,0,-1,1 };
int dy[4] = { -1,1,0,0 };
int N;
int main(void) {
	scanf("%d",&N);
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			scanf(" %c",&RGB[i][j]);
		}
	}
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			if (!Lvisit[i][j]) { dfs(j,i); }
		}
	}
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			Lvisit[i][j] = 0;
		}
	}
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			if (!Lvisit[i][j]) { bfs(j, i); }
		}
	}
	int num1 = 0, num2 = 0;
	for (int i = 0; i < 3; i++)
	{
		num1 += colornum1[i];
	}
	for (int i = 0; i < 2; i++)
	{
		num2 += colornum2[i];
	}
	printf("%d %d",num1,num2);
}
void dfs(int x, int y) {
	stacksize = 0;
	char color = RGB[y][x];
	if (color == 'R') { colornum1[0]++; }
	else if (color == 'G') { colornum1[1]++; }
	else { colornum1[2]++; }
	stack[stacksize].first = x;
	stack[stacksize++].second = y;
	while (stacksize) {
		int i;
		int cx, cy;
		int px, py;
		px = stack[stacksize - 1].first;
		py = stack[stacksize - 1].second;
		if (!Lvisit[py][px]) { Lvisit[py][px] = 1; }
		for (i = Lvisit[py][px]; i <= 4; i++)
		{
			cx = px + dx[i-1];
			cy = py + dy[i-1];
			if (cx >= 1 && cx <= N && cy >= 1 && cy <= N && !Lvisit[cy][cx] && RGB[cy][cx] == color) {
				Lvisit[py][px] = i;
				stack[stacksize].first = cx;
				stack[stacksize++].second = cy;
				break;
			}
		}
		if (i == 5) {
			Lvisit[py][px] = i;
			stack[--stacksize].first= 0;
			stack[stacksize].second = 0;
		}
	}
}
void bfs(int x, int y) {
	int front = 0;
	int rear = 0;
	char color = RGB[y][x];
	if (color == 'R' || color == 'G') { colornum2[0]++; }
	else { colornum2[1]++; }
	queue[rear].first = x;
	queue[rear++].second = y;
	Lvisit[y][x] = 1;
	while (front < rear) {
		pair <int, int>cur;
		cur.first = queue[front].first;
		cur.second = queue[front++].second;
		int cx, cy;
		int i;
		for (int i = 0; i < 4; i++)
		{
			cx = cur.first + dx[i];
			cy = cur.second + dy[i];
			if (cx >= 1 && cx <= N && cy >= 1 && cy <= N && !Lvisit[cy][cx]) {
				if (RGB[cy][cx] == color && color == 'B') {
					Lvisit[cy][cx] = 1;
					queue[rear].first = cx;
					queue[rear++].second = cy;
				}
				else if ((color == 'R' || color == 'G') && (RGB[cy][cx] == 'R' || RGB[cy][cx] == 'G')) {
					Lvisit[cy][cx] = 1;
					queue[rear].first = cx;
					queue[rear++].second = cy;
				}
			}

		}
	}
}
void dfs2(int x, int y) {
	visit[y][x] = 1;
	for (int i = 0; i < 4; i++)
	{
		int nx = x + dx[i];
		int ny = y + dy[i];
		if (nx >= 1 && nx <= N && ny >= 1 && ny <= N) {
			if (!visit[ny][nx] && RGB[ny][nx] == RGB[y][x]) {
				dfs2(nx, ny);
			}
		}
	}
	

}