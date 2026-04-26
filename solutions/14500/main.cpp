#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;
int blockshape[8][5][5];
int rotateshape[4][4];
void rotatearray(int x,int num);
int score[4];
int scoreidx = 0;
void makeblock();
int map[505][505];
int scoremax = 0;
void blockfit(int j, int k);
int N, M;
int main(void) {
	scanf("%d %d", &N, &M);
	for (int i = 1; i <= N; i++)
	{
		for (int j = 1; j <= M; j++)
		{
			scanf("%d",&map[i][j]);
		}
	}
	makeblock();
	for (int r = 0;r < 7; r++)
	{
		for (int i = 0; i < 4; i++)
		{
			rotatearray(i, r);
			for (int j = 1; j <= N + 3; j++)
			{
				for (int k = 1; k <= M + 3; k++)
				{	
					blockfit(j, k);
				}
			}
		}

	}
	printf("%d", scoremax);
	return 0;
	
}
void makeblock() {
	blockshape[0][0][1] = 1; blockshape[0][1][1] = 1; blockshape[0][2][1] = 1; blockshape[0][3][1] = 1;//I
	blockshape[1][1][1] = 1; blockshape[1][1][2] = 1; blockshape[1][2][1] = 1; blockshape[1][2][2] = 1;//o
	blockshape[2][0][1] = 1; blockshape[2][1][1] = 1; blockshape[2][2][1] = 1; blockshape[2][2][2] = 1;//L
	blockshape[3][1][1] = 1; blockshape[3][1][2] = 1; blockshape[3][2][2] = 1; blockshape[3][2][3] = 1;//ㄹ
	blockshape[4][1][2] = 1; blockshape[4][1][1] = 1; blockshape[4][2][1] = 1; blockshape[4][2][0] = 1;
	blockshape[5][0][2] = 1; blockshape[5][1][2] = 1; blockshape[5][2][2] = 1; blockshape[5][2][1] = 1;
	blockshape[6][1][1] = 1; blockshape[6][1][2] = 1; blockshape[6][1][3] = 1; blockshape[6][2][2] = 1;
	
	return;
}
void rotatearray(int x,int num) {
	int tmp[4][4];
	if (!x) {
		for (int i = 0; i < 4; i++)
		{
			for (int j = 0; j < 4; j++)
			{
				rotateshape[i][j] = blockshape[num][i][j];
			}
		}
	}
	while (x--) {
		for (int i = 0; i < 4; i++)
		{
			for (int j = 0; j < 4; j++)
			{
				tmp[j][3 - i] = rotateshape[i][j];
			}
		}
		for (int i = 0; i < 4; i++)
		{
			for (int j = 0; j < 4; j++)
			{
				rotateshape[i][j] = tmp[i][j];
			}
		}
	}
	return;
}
void blockfit(int j, int k) {
	scoreidx = 0;
	for (int p = 0; p < 4; p++)
	{
		for (int q = 0; q < 4; q++)
		{
			if (j - 3 + p >= 1 && j - 3 + p <= N && k - 3 + q >= 1 && k - 3 + q <= M && rotateshape[p][q]) {
				score[scoreidx++] = map[j - 3 + p][k - 3 + q];
			}
		}
	}
	if (scoreidx == 4) {
		int sum = 0;
		for (int l = 0; l < scoreidx; l++)
		{
			sum += score[l];
		}
		scoremax = sum > scoremax ? sum : scoremax;
	}

}