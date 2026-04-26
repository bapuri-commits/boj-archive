#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <algorithm>
using namespace std;
int num[1000000];
int modearr[8001];

int halfceil(double x) {
	double y;
	y = x - (int)x;
	if (x > 0) {
		if (y >= 0.5) { return ceil(x); }
		else { return floor(x); }
	}
	else if (x == 0) { return 0; }
	else {
		if (abs(y) >= 0.5) { return floor(x); }
		else { return ceil(x); }
	}
}
void average(int size);
void median(int size);
void mode(int size);
void range(int size);
int main(void) {
	int N;
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d",num+i);
	}
	sort(num,num+N);
	average(N);
	median(N);
	mode(N);
	range(N);
	return 0;
}
void average(int size) {
	double sum = 0;
	for (int i = 0; i < size; i++)
	{
		sum += num[i];
	}
	printf("%d\n",halfceil(sum / size));
}
void median(int size) {
	int index = size / 2;
	printf("%d\n", num[index]);
}
void mode(int size) {
	int modenum=0;
	int mmod;
	int secound;
	for (int i = 0; i < size; i++)
	{
		modearr[num[i] + 4000]++;
	}
	for (int i = 0; i < 8001; i++)
	{
		if (modearr[i] == 0) { continue; }
		if (modearr[i] > modenum) { 
			modenum = modearr[i];
			mmod = i;
			secound = 0;
		}
		else if (modearr[i] == modenum && secound < 1) {
			modenum = modearr[i];
			mmod = i; 
			secound++; 
		}
	}
	printf("%d\n",mmod-4000);
}
void range(int size) {
	printf("%d",num[size-1]-num[0]);
}