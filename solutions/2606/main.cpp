#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int linkarr[100][100];
int visited[105];//중복확인
int link[1000];//큐
int N;
int front = 0;
int cur = 0;
int total = 0;

void dnf(int start) {
	link[cur++] = start;
	visited[start-1] = 1;

	while (front < cur) {
		int curnum = link[front++];
		for (int i = 0; i < N; i++)
		{
			if (!visited[i] && linkarr[curnum-1][i]) {
				link[cur++] = i + 1;
				visited[i] = 1;
				total++;
			}
		}
	}
}
int main(void) {
	int M;
	scanf("%d",&N);
	scanf("%d", &M);
	for (int i = 0; i < M; i++)
	{
		int p, q;
		scanf("%d %d", &p, &q);
		linkarr[p-1][q-1]=1;
		linkarr[q - 1][p - 1] = 1;
	}
	dnf(1);
	printf("%d\n", total);
	return 0;
}