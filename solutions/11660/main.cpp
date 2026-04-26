#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

int N,M;
int square[1200][1200];
int squaremap[1200][1200];


int main(void) {
	scanf("%d %d", &N,&M);
	for (int i = 1; i <= N; i++)
	{
		int rowsum = 0;
		for (int j = 1; j <= N; j++)
		{
			scanf("%d", &square[i][j]);
			rowsum += square[i][j];
			if (i == 1) { squaremap[i][j] = rowsum; }
			else { squaremap[i][j] = squaremap[i - 1][j] + rowsum; }
		}
	}
	for (int i = 1; i <= M; i++)
	{
		pair <int, int>start;
		pair <int, int>end;
		scanf("%d %d", &start.first, &start.second);
		scanf("%d %d", &end.first, &end.second);
		int s1 = 0, s2 = 0, s3 = 0;
		if (start.first > 1 && start.second > 1) {
			s1 = squaremap[start.first - 1][start.second - 1];
			s2 = squaremap[end.first][start.second - 1] - s1;
			s3 = squaremap[start.first - 1][end.second] - s1;
		}
		else if (start.first == 1 && start.second > 1) { s2 = squaremap[end.first][start.second - 1]; }
		else if (start.first > 1 && start.second == 1) { s3 = squaremap[start.first - 1][end.second]; }
		int result = squaremap[end.first][end.second] - s1 - s2 - s3;
		printf("%d\n",result);
	}
	return 0;
}
