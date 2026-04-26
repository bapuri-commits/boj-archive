#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int pow(int a,int b){
	if (b == 0) { return 1; }
	else {
		return a * pow(a, b - 1);
	}
}
int DigitSum(int n){
	int sum=0;
	for (int i = 0; i < 7; i++)
	{
		sum+=(n % pow(10, i + 1)) / (pow(10, i));
	}
	return sum;
}
int Finder(int n){
	int i = 1;
	while (i + DigitSum(i) != n) { 
		if (i == n) { return 0; }
		i++; 
	}
	return i;
}

int main(void){
	int N,M;
	scanf("%d",&N);
	M = Finder(N);
	printf("%d",M);
}