#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

char b[100];
int stack[10000];
int push(int X);
int pop(void);
int size();
int empty();
int top();

int main(void) {
	int N;
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		scanf(" %s", b);
		if (b[1] == 'u') {
			int x;
			scanf("%d", &x);
			push(x);
		}
		else if (!strncmp(b, "pop", 3)) { pop(); }
		else if (!strncmp(b, "size", 4)) { printf("%d\n", size()); }
		else if (!strncmp(b, "empty", 5)) { printf("%d\n",empty()); }
		else { printf("%d\n",top()); }
	}
}
int push( int X) {
	int i = 0;
	while (1) {
		if (stack[i] == 0) { stack[i] = X; break; }
		i++;
	}
	return 1;
}
int pop() {
	if (!size()) { printf("%d\n", -1); return 1; }
	printf("%d\n",stack[size()-1]);
	stack[size() - 1]=0;
	return 1;
}
int size() {
	int i = 0;
	while (1) {
		if (stack[i] == 0) { break; }
		i++;
	}
	return i;
}
int empty() {
	if (!size()) { return 1; }
	else { return 0; }
}
int top() {
	if (!size()) { return -1; }
	return stack[size() - 1];
}