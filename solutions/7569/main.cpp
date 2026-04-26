#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>
#include <stdlib.h>
#include <math.h>

int dx[6] = {0,0,0,0,1,-1};
int dy[6] = { 0,0,1,-1,0,0 };
int dz[6] = { 1,-1,0,0,0,0 };

typedef struct tomato {
	int xcor;
	int ycor;
	int zcor;
	int ripen;
	int day;
}T;
int days = 0;
T* box[105][105][105];
int front = 0, rear = 0;
T* queue[1500000];
int N, M, H;
int isallripen() {
	for (int i = 1; i <= H; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			for (int k = 1; k <= M; k++)
			{
				if (box[i][j][k] && box[i][j][k]->ripen == 0) { return 0; }
			}
		}
	}
	return 1;
}
int maxday() {
	int max = 0;
	for (int i = 1; i <= H; i++)
	{
		for (int j = 1; j <= N; j++)
		{
			for (int k = 1; k <= M; k++)
			{
				if (box[i][j][k] && box[i][j][k]->day > max) { max = box[i][j][k]->day; }
			}
		}
	}
	return max;
}
int main(void) {

		scanf("%d %d %d", &M, &N, &H);
		for (int k = 1; k <= H; k++)
		{
			for (int i = 1; i <= N; i++)
			{
				for (int j = 1; j <= M; j++)
				{

					T* boxes = (T*)malloc(sizeof(T));
					scanf("%d", &boxes->ripen);
					boxes->xcor = j;
					boxes->ycor = i;
					boxes->zcor = k;
					boxes->day = 0;
					box[k][i][j] = boxes;
					if (boxes->ripen == 1) {
						queue[rear++] = box[k][i][j];

					}
				}
			}
		}

		while (front < rear) {
			T* cur = queue[front++];
			int x = cur->xcor;
			int y = cur->ycor;
			int z = cur->zcor;
			for (int i = 0; i < 6; i++)
			{
				int cx = x + dx[i];
				int cy = y + dy[i];
				int cz = z + dz[i];
				if (cx >= 1 && cx <= M && cy >= 1 && cy <= N && cz >= 1&& cz <= H && box[cz][cy][cx]->ripen == 0) {
					box[cz][cy][cx]->ripen = 1;
					box[cz][cy][cx]->day = cur->day + 1;
					queue[rear++] = box[cz][cy][cx];
				}
			}
		}
		if (!isallripen()) { printf("%d\n", -1); }
		else  { printf("%d\n", maxday()); }
		for (int i = 1; i <= H; i++) {
			for (int j = 1; j <= N; j++) {
				for (int k = 1; k <= M; k++)
				{
					free(box[i][j][k]);
				}
			}
		}

	return 0;
}
