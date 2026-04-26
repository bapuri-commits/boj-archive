#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;
int map[30][30];
pair<int,int> queue[10000];
int visit[1000];
int front = 0, rear = 0;
int N;
int dx[4] = { 1,-1,0,0 };
int dy[4] = { 0,0,1,-1 };
int aptnum[500];
void insert(int row, int col) {
	queue[rear].first = row;
	queue[rear++].second = col;
	map[row][col] = -1;
}
int main(void) {
	scanf("%d",&N);
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			char num;
			scanf(" %c",&num);
			map[i][j] = num - '0';
		}
	}
	int aptidx = 0;
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			if (map[i][j] == 1) { 
				insert(i, j);
				aptnum[aptidx] = 1;
				while (front < rear) {
					pair<int, int> cur = queue[front++];
					for (int i = 0; i < 4; i++)
					{
						int cx = cur.second + dx[i];
						int cy = cur.first + dy[i];
						if (cx >= 1 && cx <= N && cy >= 1 && cy <= N) {
							if (map[cy][cx] == 1) {
								insert(cy, cx);
								aptnum[aptidx]++;
							}
						}
					}
				}
				aptidx++;
			}
		}
	}
	sort(aptnum,aptnum+aptidx);
	printf("%d\n",aptidx);
	for (int i = 0; i < aptidx; i++)
	{
		printf("%d\n",aptnum[i]);
	}
	return 0;
}
