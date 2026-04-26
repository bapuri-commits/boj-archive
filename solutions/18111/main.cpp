#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>
#define HEIGHT_MAX 256
#define HEIGHT_MIN 0

using namespace std;
int landscape[501][501];
int usedblocknum[257];
int cutting[257];
int height[250005];
int M, N, B;
int main(void) {
	int tmin = 0, shapeheight = 0;
	scanf("%d %d %d", &N, &M, &B);
	int hmin = HEIGHT_MAX, max = 0, hmax = HEIGHT_MIN;
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < M; j++)
		{
			scanf("%d", &landscape[i][j]);
			hmin = hmin > landscape[i][j] ? landscape[i][j] : hmin;
			hmax = hmax > landscape[i][j] ? hmax : landscape[i][j];
			height[landscape[i][j]]++;
		}
	}
	for (int i = hmin; i <= hmax; i++)
	{
		for (int j = hmin; j < i; j++)
		{
			usedblocknum[i] += (i - j) * height[j];
		}
	}
	for (int i = hmin; i <= hmax; i++)
	{
		for (int j = i + 1; j <= hmax; j++)
		{
			cutting[i] += (j - i) * height[j];
		}
	}
	for (int i = hmin; i <= hmax; i++)
	{
		if (cutting[i] + B >= usedblocknum[i]) { max = i; }
		else { break; }
	}
	for (int i = hmin; i < max + 1; i++)
	{
		int time = 2 * cutting[i] + usedblocknum[i];
		if (i == hmin) { tmin = time; shapeheight = i; }
		else if (tmin >= time) { tmin = time; shapeheight = i; }
	}
	printf("%d %d\n", tmin, shapeheight);
	return 0;
}
