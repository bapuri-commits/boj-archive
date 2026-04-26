#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>


using namespace std;

pair<int,int> num[1000005];

int main(void) {
	int N;
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d",&num[i].first);
		num[i].second = i;
	}
	sort(num,num+N);
	int cnt;
	for (int i = 0; i < N; i++)
	{
		int f = num[i].first;
		if (i == 0) { num[i].first = 0; }
		else if (i != 0 && cnt == f) { num[i].first = num[i - 1].second; }
		else {  num[i].first = num[i - 1].second + 1; }
		cnt = f;
		swap(num[i].first, num[i].second);
	}
	sort(num, num + N);
	for (int i = 0; i < N; i++)
	{
		printf("%d ",num[i].second);
	}
	return 0;
}