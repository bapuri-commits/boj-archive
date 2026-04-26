#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

struct Point {
	int x;
	int y;
	inline bool operator<(const Point &temp)const {
		return y < temp.y || (y == temp.y && x < temp.x);
	}
};

struct Point p[100000];

int main(void) {
	int N;
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d %d",&p[i].x,&p[i].y);
	}
	sort(p,p+N);
	for (int i = 0; i < N; i++)
	{
		printf("%d %d\n", p[i].x, p[i].y);
	}
	return 0;
}