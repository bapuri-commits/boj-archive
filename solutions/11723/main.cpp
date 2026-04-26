#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>
#include <string.h>

using namespace std;

int p[1005];
int sum[1005];

int s[20];

void add(int x);
void remove(int x);
int check(int x);
void toggle(int x);
void all();
void empty();
char order[10];

int main(void) {
	int N;
	int x;
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		scanf(" %s",order);
		if (!strcmp(order, "add")) { scanf("%d", &x); add(x); }
		else if (!strcmp(order, "remove")) { scanf("%d", &x); remove(x); }
		else if (!strcmp(order, "check")) {scanf("%d", &x); printf("%d\n", check(x)); }
		else if (!strcmp(order, "toggle")) { scanf("%d", &x); toggle(x); }
		else if (!strcmp(order, "all")) { all(); }
		else if (!strcmp(order, "empty")) { empty(); }
	}
	return 0;
}
void add(int x) {
	if (check(x)) { return; }
	for (int i = 0; i < 20; i++)
	{
		if (s[i] == 0) { s[i] = x; break; }
	}
	return;
}
void remove(int x) {
	if (!check(x)) { return; }
	for (int i = 0; i < 20; i++)
	{
		if (s[i] == x) { s[i] = 0; break; }
	}
	return;
}
int check(int x) {
	sort(s,s+20);
	int f, m, l;
	int i = 0;
	f = 0;
	l = 19; m = (f + l) / 2;
	while (f <= l) {
		if (s[m] == x) { return 1; }
		else if (s[m] > x) { l = m - 1; m = (f + l) / 2; }
		else { f = m + 1; m = (f + l) / 2; }
	}
	return 0;
}
void toggle(int x) {
	if(check(x)){
		for (int i = 0; i < 20; i++)
		{
			if (s[i] == x) { s[i] = 0; break; }
		}
	}
	else{
		for (int i = 0; i < 20; i++)
		{
			if (s[i] == 0) { s[i] = x; break; }
		}
	}
}
void all() {
	for (int i = 0; i < 20; i++)
	{
		s[i] = i + 1;
	}
	return ;
}
void empty() {
	for (int i = 0; i < 20; i++)
	{
		s[i] = 0;
	}
}
