#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;


pair<int,int> timetable1[100005];


int main(void) {
	int N;
	scanf("%d",&N);
	pair<int,int> earliestEnd;
	for (int i = 0; i < N; i++)
	{
		scanf("%d %d",&timetable1[i].second,&timetable1[i].first);
	}
	sort(timetable1,timetable1+N);
	int num = 0;
	for (int idx = 0; idx < N; idx++)
	{
		if (idx == 0) { 
			earliestEnd.first = timetable1[0].second;
			earliestEnd.second = timetable1[0].first; 
			num++;
		}
		else if(timetable1[idx].second >= earliestEnd.second) {
			earliestEnd.second = timetable1[idx].first;
			earliestEnd.first = timetable1[idx].second;
			num++;
		}
	}
	printf("%d\n",num);
	return 0;
}