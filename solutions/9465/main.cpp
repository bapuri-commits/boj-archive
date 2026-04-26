#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

int N, T;
int sticker[2][100005];
int map[2][100005];

int main(void) {
	scanf("%d", &T);
	
	for (int i = 1; i <= T; i++)
	{
		scanf("%d", &N);
		for (int j = 0; j < 2; j++)
		{
			for (int k = 0; k < N; k++)
			{
				scanf("%d", &sticker[j][k]);
				map[j][k] = -1;
			}
		}
		map[0][0] = sticker[0][0];map[1][0] = sticker[1][0];map[0][1] = sticker[0][1] + sticker[1][0];map[1][1] = sticker[0][0] + sticker[1][1];
		for (int i = 2; i < N; i++)
		{
			for (int j = 0; j < 2; j++)
			{
				int nextrow = 1 - j;
				int value;
				value = (map[nextrow][i - 1] > map[nextrow][i - 2] ? map[nextrow][i - 1] : map[nextrow][i - 2]) + sticker[j][i];
				if (value > map[j][i]) { map[j][i] = value; }
			}
		}
		int result = map[0][N - 1] > map[1][N - 1] ? map[0][N - 1] : map[1][N - 1];
		printf("%d\n",result);
	}
	return 0;
}
