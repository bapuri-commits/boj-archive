#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>

int maxfunc(int row, int col);

using namespace std;
int integertriangle[1000][1000];
int maxmap[1000][1000];
int N;
int main(void) {
	scanf("%d",&N);
	for (int i = 1; i <= N + 2; i++)
	{
		for (int j = 1; j <= N + 2; j++)
		{
			maxmap[i][j] = -1;
		}
	}
	for (int i = 1; i<= N; i++)
	{
		for (int j = 1; j <= i; j++)
		{
			scanf("%d", &integertriangle[i][j]);
			if (i == N) { maxmap[i][j] = integertriangle[i][j]; }
		}
	}
	printf("%d\n",maxfunc(1,1));
}
int maxfunc(int row,int col) {
	if (row == N) { return integertriangle[row][col]; }
	else {
		int left = maxmap[row + 1][col] == -1 ? maxfunc(row + 1, col) : maxmap[row + 1][col];
		int right = maxfunc(row + 1, col + 1);
		maxmap[row][col] = integertriangle[row][col] + (left > right ? left : right);
		return maxmap[row][col];
	}
}