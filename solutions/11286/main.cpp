#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>
#include <stdlib.h>
#include <math.h>

int absheap[100005];
int heapsize = 0;
void swap(int* a, int* b) {
	int tmp;
	tmp = *a;
	*a = *b;
	*b = tmp;
	return;
}
void func(int order);

int main(void) {
	int N;
	int order;
	scanf("%d", &N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d", &order);
		func(order);
	}
}

void func(int order) {
	if (order == 0) {
		if (heapsize == 0) { printf("%d\n", 0); return; }
		printf("%d\n", absheap[0]);
		int idx = 0;
		absheap[0] = absheap[--heapsize];
		while (1) {
			int l = 2 * idx + 1;
			int r = 2 * idx + 2;
			int smallest = idx;
			if (l < heapsize && (abs(absheap[l]) < abs(absheap[smallest]) || (abs(absheap[l]) == abs(absheap[smallest]) && absheap[l] < absheap[smallest]))) { smallest = l; }
			if (r < heapsize && (abs(absheap[r]) < abs(absheap[smallest]) || (abs(absheap[r]) == abs(absheap[smallest]) && absheap[r] < absheap[smallest]))) { smallest = r; }
			if (idx == smallest)break;
			swap(&absheap[idx], &absheap[smallest]);
			idx = smallest;
		}
	}
	else {
		int idx = heapsize;
		absheap[heapsize++] = order;
		while (idx > 0) {
			int parent = (idx - 1) / 2;
			if (abs(absheap[parent]) < abs(absheap[idx]))break;
			if (abs(absheap[parent]) == abs(absheap[idx]) && absheap[parent] < absheap[idx])break;
			swap(&absheap[parent], &absheap[idx]);
			idx = parent;
		}
	}
}
