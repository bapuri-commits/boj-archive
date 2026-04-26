#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
int queue[20005];

void push(int x);
int pop();
int size();
int empty();
int front();
int back();
int start = 0;
char order[100];
int main(void) {
	int n;
	scanf("%d",&n);
	getchar();
	for (int i = 0; i < n; i++)
	{
		scanf(" %s",order);
		if (order[1] == 'u') {
			int x;
			scanf("%d", &x);
			push(x);
		}
		else if (!strcmp(order, "pop")) {pop();}
		else if (!strcmp(order, "size")) { printf("%d\n",size()); }
		else if (!strcmp(order, "empty")) { printf("%d\n",empty()); }
		else if (!strcmp(order, "front")) { front(); }
		else if (!strcmp(order, "back")) { back(); }
	}
	return 0;
}
void push(int x) {
	int index = start + size();
	queue[index] = x; 
}
int pop() {
	int p;
	if (size() == 0) { printf("%d\n",-1); return 0; }
	else {
		p = queue[start];
		queue[start] = 0;
		start++;
		printf("%d\n",p);
		return 1;
	}
}
int size() {
	int i=start;
	while (1) {
		if (queue[i] == 0) { break; }
		i++;
	}
	return i-start;
}
int empty() {
	if (size() == 0) { return 1; }
	return 0;
}
int front() {
	if (empty()) { printf("%d\n",-1); return 1; }
	printf("%d\n",queue[start]);
	return 1;
}
int back() {
	if (empty()) { printf("%d\n", -1); return 1; }
	printf("%d\n", queue[start+size()-1]);
	return 1;
}