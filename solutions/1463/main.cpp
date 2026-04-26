#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int num[1000005];

int main(void) {
	int N;
	scanf("%d", &N);
	num[2] = 1; num[3] = 1;
	for (int i = 4; i < N + 1; i++)
	{
		int j = 1;
		int min = 0;
		if (i % 3 == 0 && i % 2 == 0) {
			min = (num[i / 3] > num[i / 2] ? num[i / 2] : num[i / 3]) + 1;
			min = min > num[i - 1]+1 ? num[i - 1]+1 : min;
			num[i] = min;
		}
		else if (i % 3 == 0 && i % 2 != 0) {
			min = num[i / 3]+1 > num[i-1]+1?num[i-1]+1 : num[i/3]+1;
			num[i] = min;
		}
		else if (i % 3 != 0 && i % 2 == 0) {
			min = num[i / 2] > num[i - 1] ? num[i - 1] : num[i / 2]; 
			num[i] = min+1;
		}
		else { num[i] = num[i - 1] + 1; }
	}
	printf("%d", num[N]);
}