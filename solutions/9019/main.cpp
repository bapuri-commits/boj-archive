#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

struct info {
	int num;
	char order[1000];
};


void digitseparate(int num);
int glue();
int D(int num);
int S(int num);
int L(int num);
int R(int num);
int digits[4];
void func(int a,int b);
info queue[10000];
int v[10005];


int main(void) {
	int T;
	int A, B;
	scanf("%d",&T);
	for (int i = 0; i < T; i++)
	{
		scanf("%d %d", &A, &B);
		func(A, B);
		printf("\n");
	}
	return 0;
}
void digitseparate(int num) {
	for (int i = 0; i < 4; i++)
	{
		digits[i] = 0;
	}
	for (int i = 0; i < 4; i++)
	{
		digits[3 - i] = num % 10;
		num /= 10;
	}
}
int glue(){
	int total = 0;
	for (int i = 0; i < 4; i++)
	{
		total = total * 10 + digits[i];
	}
	return total;
}
int D(int num) {
	if (num * 2 > 9999) { return num * 2 % 10000; }
	else { return num * 2; }
}
int S(int num) {
	if (num == 0) { return 9999; }
	else { return num - 1; }
}
int L(int num) {
	digitseparate(num);
	int cmp = digits[0];
	for (int i = 1; i < 4; i++)
	{
		digits[i - 1] = digits[i];
	}
	digits[3] = cmp;
	return glue();
}
int R(int num) {
	digitseparate(num);
	int cmp = digits[3];
	for (int i = 1; i < 4; i++)
	{
		digits[4-i]=digits[3 - i];
	}
	digits[0] = cmp;
	return glue();
}
void func(int a, int b) {
	int front = 0, rear = 0;
	for (int i = 0; i < 10005; i++)
	{
		v[i] = 0;
	}
	queue[rear++].num = a;
	v[a] = 1;
	while(front<rear){
		int k = queue[front].num;
		if (k == b) { 
			strcat(queue[front].order, "\0"); 
			char* p = &(queue[front].order[0]);
			while (*p != '\0') {
				printf("%c", *p);
				p++;
			}
		return;
		}
		int d = D(k), s = S(k), l = L(k), r = R(k);
		if (!v[d]) { 
			queue[rear].num = d;
			v[queue[rear].num] = 1;
			strcpy(queue[rear].order,queue[front].order);
			strcat(queue[rear].order, "D");
			rear++;
		}
		if (!v[s]) {
			queue[rear].num = s;
			v[queue[rear].num] = 1;
			strcpy(queue[rear].order, queue[front].order);
			strcat(queue[rear].order, "S");
			rear++;
		}
		if (!v[l]) {
			queue[rear].num = l;
			v[queue[rear].num] = 1;
			strcpy(queue[rear].order, queue[front].order);
			strcat(queue[rear].order, "L");
			rear++;
		}
		if (!v[r]) {
			queue[rear].num = r;
			v[queue[rear].num] = 1;
			strcpy(queue[rear].order, queue[front].order);
			strcat(queue[rear].order, "R");
			rear++;
		}
		front++;
	}
}
