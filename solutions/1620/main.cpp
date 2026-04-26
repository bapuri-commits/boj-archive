#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <algorithm>

using namespace std;

struct pokemon {
	int num;
	char name[25];
};
bool numsort(pokemon a, pokemon b) {
	return a.num < b.num;
}
bool namesort(pokemon a, pokemon b) {
	return strcmp(a.name, b.name) < 0;
}
void savep(int n);
void answer(char* q);
pokemon p[100005];
pokemon pp[100005];
char question[25];
int N, M;
int main(void) {
	scanf("%d %d", &N, &M);
	getchar();
	savep(N);
	sort(pp, pp + N, namesort);
	for (int i = 0; i < M; i++)
	{
		scanf(" %s", question);
		answer(question);
	}
}
void savep(int n) {
	for (int i = 0; i < n; i++)
	{
		scanf(" %s", p[i].name);
		p[i].num = i + 1;
		strcpy(pp[i].name, p[i].name);
		pp[i].num = i + 1;
	}
	return;
}
void answer(char* q) {
	int n;
	if (isalpha(*q)) {
		int f = 0, l = N - 1;
		int m;
		while (f <= l) {
			m = (f + l) / 2;
			int cmp = strcmp(pp[m].name, q);
			if (cmp == 0) { printf("%d\n", pp[m].num); break; }
			else if (cmp < 0) { f = m + 1; }
			else { l = m - 1; }
		}
	}
	else {
		n = atoi(q);
		printf("%s\n", p[n - 1].name);
	}
}
