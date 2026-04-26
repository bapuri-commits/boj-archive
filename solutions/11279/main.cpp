#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>
#include <stdlib.h>


int maxheap[100005];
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
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d",&order);
		func(order);
	}
}
void func(int order) {
	if(order==0){
		if (!heapsize) { printf("%d\n", 0); return; }
		printf("%d\n",maxheap[0]);
		int idx = 0;
		maxheap[0] = maxheap[--heapsize];
		while (1) {
			int maximum = idx;
			int left = 2 * idx + 1;
			int right = 2 * idx + 2;
			if (left < heapsize && maxheap[maximum] < maxheap[left]) { maximum = left; }
			if (right < heapsize && maxheap[maximum] < maxheap[right]) { maximum = right; }
			if (idx == maximum)break;
			swap(&maxheap[maximum], &maxheap[idx]);
			idx = maximum;
		}

	}
	else {
		int idx=heapsize;
		maxheap[heapsize++] = order;
		while(idx>0){
			int parent = (idx - 1) / 2;
			if (maxheap[parent] >= maxheap[idx]) break;
			swap(&maxheap[parent],&maxheap[idx]);
			idx = parent;
		}
	}
}

