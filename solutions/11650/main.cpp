#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

struct coordinate {
	int x;
	int y;
	inline bool operator<(const coordinate& temp)const {
		return x < temp.x || x == temp.x && y < temp.y;
	}
};
typedef coordinate Coor;
Coor T[100000];

int main(void) {
	int N;
	scanf("%d", &N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d %d", &T[i].x, &T[i].y);
	}

	sort(T, T + N);

	for (int i = 0; i < N; i++)
	{
		printf("%d %d\n", T[i].x, T[i].y);
	}
	return 0;
}