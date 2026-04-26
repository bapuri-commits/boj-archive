#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int IndenNum[6];

int Square(int n) {
	return n * n;
}

int main(void) {
	int square=0;
	for (int i = 0; i < 5; i++)
	{
		scanf("%d",IndenNum+i);
		square += Square(IndenNum[i]);
	}
	IndenNum[5] = square % 10;
	printf("%d",IndenNum[5]);
	return 0;
}