#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

int N;
int cost[1005][3];
int costmap[1005][3];
int main(void) {
	scanf("%d", &N);
	for (int i = 1; i <= N; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			scanf("%d", &cost[i][j]);
		}
	}
	for (int i = 1; i <= N; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			costmap[i][j] = 1000 * i + 5;
		}
	}
	for (int i = 0; i < 3; i++)
	{
		costmap[1][i] = cost[1][i];
	}
	for (int j = 2; j <= N; j++)
	{
		for (int k = 0; k < 3; k++)
		{
			int min = 1000 * N + 5;
			for (int i = 0; i < 3; i++)
			{
				if (k == i) { continue; }
				min = costmap[j - 1][i] < min ? costmap[j - 1][i] : min;
			}
			int result = min + cost[j][k];
			costmap[j][k] = result < costmap[j][k] ? result : costmap[j][k];
		}
	}
	int minimum;
	for (int i = 0; i < 3; i++)
	{
		if (i == 0) { minimum = costmap[N][i]; continue; }
		minimum = costmap[N][i] < minimum ? costmap[N][i] : minimum;
	}
	printf("%d\n",minimum);
	return 0;
}