#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

typedef struct point {
	int xcor;
	int ycor;
	char info;
	int v;
}P;
int meet = 0;
int N, M;
P* campus[605][605];
int dx[4] = {0,0,1,-1};
int dy[4] = { 1,-1,0,0 };
int front = 0, rear = 0;
P* queue[400000];
int main(void) {
	scanf("%d %d",&N,&M);
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= M; j++)
		{
			P* cordinate = (P*)malloc(sizeof(P));
			scanf(" %c",&cordinate->info);
			cordinate->xcor = j;
			cordinate->ycor = i;
			cordinate->v = 0;
			campus[i][j] = cordinate;
			if (campus[i][j] -> info == 'I') {
				campus[i][j]->v = 1;
				queue[rear++] = campus[i][j];
			}
		}
	}
	while (front < rear) {
		P* cur = queue[front++];
		if (cur->info == 'P') { meet++; }
		for (int i = 0; i < 4; i++)
		{
			int cx = cur->xcor + dx[i];
			int cy = cur->ycor + dy[i];
			if (cx >= 1 && cx <= M && cy >= 1 && cy <= N && !(campus[cy][cx]->v) && campus[cy][cx]->info!='X') {
				P* next = campus[cy][cx];
				next->v = 1;
				queue[rear++] = next;
			}
		}
	}
	if (!meet) { printf("TT\n"); }
	else { printf("%d\n", meet); }
	return 0;
}