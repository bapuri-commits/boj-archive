#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int pow(int a, int b) {
	if (b == 0)return 1;
	else return a * pow(a, b - 1);
}
int Digits(int N) {
	if (N>=1000000&&N<10000000)
	{
		return 7;
	}
	else if(N >= 10000000 && N < 100000000){ return 8; }
	else { return 9; }
}
int DigitNum(int N, int n) {
	int total = 0;
	int digits;
	digits = Digits(N);
	for (int i = 1; i < digits+1; i++)
	{
		if(n== (N % pow(10, i)) / pow(10, i - 1)){
			total++;
		}
	}

	return total;
}

int main(void) {
	int A, B, C, num;
	scanf("%d", &A);
	scanf("%d", &B);
	scanf("%d", &C);
	num = A * B * C;
	for (int i = 0; i < 10; i++) {
		int amount;
		amount = DigitNum(num, i);
		printf("%d\n", amount);
	}
	return 0;
}
