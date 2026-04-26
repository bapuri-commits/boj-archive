#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;
void recursion(int index);
int numarray[15];
int visit[15];
int N, M;
int main(void) {
	scanf("%d %d",&N,&M);
	recursion(1);
	return 0;
}
void recursion(int index) {
	if (index > M) {
		for (int i = 1; i <= M; i++)
		{
			printf("%d ",numarray[i]);
		}
		printf("\n");
		return;
	}
	for (int i = 1; i <=N; i++)
	{
		if (!visit[i]) { 
			numarray[index] = i;
			visit[i] = 1;
			recursion(index + 1);
			visit[i] = 0;
			numarray[index] = 0;
		}
	}

}