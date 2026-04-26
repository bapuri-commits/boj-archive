#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <algorithm>
using namespace std;
int difficulty[300010];
int halfceil(double x){
	double y;
	y = x - (int)x;
	if (y >= 0.5) { return ceil(x); }
	else { return floor(x); }
}
void cutting(double x,int size) {
	for (int i = 0; i < int(x); i++){
		difficulty[i] = 0;
		difficulty[size - 1 - i] = 0;
	}
	return;
}

int main(void)
{
	int n;
	double cut;
	double sum = 0;
	scanf("%d",&n);
	if (n == 0) { printf("%d", 0); }
	else {
		cut = n * 0.15;
		for (int i = 0; i < n; i++)
		{
			scanf("%d", difficulty + i);
		}
		sort(difficulty, difficulty + n);
		cut = halfceil(cut);
		cutting(cut, n);
		for (int i = cut; i < n-cut; i++)
		{
			sum += difficulty[i];
		}
		n -= (2 * cut);
		printf("%d", halfceil(sum / n));
	}
	return 0;
}