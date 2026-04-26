#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>
#include <stdlib.h>
#include <math.h>

int dx[4] = {0,0,1,-1};
int dy[4] = { 1,-1,0,0 };

typedef struct tomato {
	int xcor;
	int ycor;
	int ripen;
	int day;
}T;
int days = 0;
T* box[1005][1005];
int front = 0, rear = 0;
T* queue[1000000];
int N, M;
int isallripen() {
	int zeronum = 0;
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= M; j++)
		{
			if (box[i][j] && box[i][j]->ripen == 0) { return 0; }
		}
	}
	return 1;
}
int maxday() {
	int max = 0;
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= M; j++)
		{
			if (box[i][j] && box[i][j]->day > max) { max=box[i][j]->day; }
		}
	}
	return max;
}
int main(void) {

		scanf("%d %d", &M, &N);
		for (int i = 1; i <= N; i++)
		{
			for (int j = 1; j <= M; j++)
			{

				T* boxes = (T*)malloc(sizeof(T));
				scanf("%d", &boxes->ripen);
				boxes->xcor = j;
				boxes->ycor = i;
				boxes->day = 0;
				box[i][j] = boxes;
				if (boxes->ripen == 1) {
					queue[rear++] = box[i][j];
				}
			}
		}
		while (front < rear) {
			T* cur = queue[front++];
			int x = cur->xcor;
			int y = cur->ycor;
			for (int i = 0; i < 4; i++)
			{
				int cx = x + dx[i];
				int cy = y + dy[i];
				if (cx >= 1 && cx <= M && cy >= 1 && cy <= N && box[cy][cx]->ripen == 0) {
					box[cy][cx]->ripen = 1;
					box[cy][cx]->day = cur->day + 1;
					queue[rear++] = box[cy][cx];
				}
			}
		}
		if (!isallripen()) { printf("%d\n", -1); }
		else  { printf("%d\n", maxday()); }
		for (int i = 1; i <= N; i++) {
			for (int j = 1; j <= M; j++) {
				free(box[i][j]);
			}
		}

	return 0;
}
