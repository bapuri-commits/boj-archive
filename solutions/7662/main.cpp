#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;

void swap(int* a, int* b) {
	int tmp = *a;
	*a = *b;
	*b = tmp;
}

int maxheap[1000005];
int deletemaxnum[1000005];
int dmaxheapsize = 0;

int minheap[1000005];
int deleteminnum[1000005];
int dminheapsize = 0;

int maxheapsize = 0;
int minheapsize = 0;

void insertnum(int M[], int* idx1, int x, int flag);
int deletenum(int flag);
int D(int heap[], int* heapsize, int flag);
void clear();

int main(void) {
	int T;
	scanf("%d", &T);
	for (int i = 0; i < T; i++) {
		int N;
		scanf("%d", &N);
		for (int j = 0; j < N; j++) {
			char order;
			scanf(" %c", &order);
			if (order == 'D') {
				int flag;
				scanf("%d", &flag);
				deletenum(flag); // 삭제 시도. 실패해도 괜찮음
			}
			else if (order == 'I') {
				int x;
				scanf("%d", &x);
				insertnum(maxheap, &maxheapsize, x, 1);
				insertnum(minheap, &minheapsize, x, -1);
			}
		}

		// 출력 전 정리
		while (dminheapsize > 0 && maxheapsize > 0 && deleteminnum[1] == maxheap[1]) {
			D(deleteminnum, &dminheapsize, 1);
			D(maxheap, &maxheapsize, 1);
		}
		while (dmaxheapsize > 0 && minheapsize > 0 && deletemaxnum[1] == minheap[1]) {
			D(deletemaxnum, &dmaxheapsize, -1);
			D(minheap, &minheapsize, -1);
		}

		// 실제 힙 상태 기준으로 출력
		if (maxheapsize == 0 || minheapsize == 0) {
			printf("EMPTY\n");
		}
		else {
			printf("%d %d\n", maxheap[1], minheap[1]);
		}
		clear();
	}
	return 0;
}

void insertnum(int M[], int* idx1, int x, int flag) {
	M[++(*idx1)] = x;
	int index1 = *idx1;
	while (index1 > 1) {
		int parent = index1 / 2;
		if (flag == 1) {
			if (M[parent] >= M[index1]) break;
		}
		else if (flag == -1) {
			if (M[parent] <= M[index1]) break;
		}
		swap(&M[parent], &M[index1]);
		index1 = parent;
	}
}

int deletenum(int flag) {
	if (flag == 1) {
		while (dminheapsize > 0 && maxheapsize > 0 && deleteminnum[1] == maxheap[1]) {
			D(deleteminnum, &dminheapsize, 1);
			D(maxheap, &maxheapsize, 1);
		}
		if (maxheapsize > 0)
			insertnum(deletemaxnum, &dmaxheapsize, D(maxheap, &maxheapsize, 1), -1);
	}
	else if (flag == -1) {
		while (dmaxheapsize > 0 && minheapsize > 0 && deletemaxnum[1] == minheap[1]) {
			D(deletemaxnum, &dmaxheapsize, -1);
			D(minheap, &minheapsize, -1);
		}
		if (minheapsize > 0)
			insertnum(deleteminnum, &dminheapsize, D(minheap, &minheapsize, -1), 1);
	}
	return 0;
}

int D(int heap[], int* heapsize, int flag) {
	int result = heap[1];
	heap[1] = heap[(*heapsize)--];
	int idx = 1;
	while (1) {
		int left = 2 * idx;
		int right = 2 * idx + 1;
		int change = idx;
		if (flag == 1) {
			if (left <= *heapsize && heap[left] > heap[change]) change = left;
			if (right <= *heapsize && heap[right] > heap[change]) change = right;
		}
		else if (flag == -1) {
			if (left <= *heapsize && heap[left] < heap[change]) change = left;
			if (right <= *heapsize && heap[right] < heap[change]) change = right;
		}
		if (change == idx) break;
		swap(&heap[change], &heap[idx]);
		idx = change;
	}
	return result;
}

void clear() {
	dmaxheapsize = 0;
	dminheapsize = 0;
	maxheapsize = 0;
	minheapsize = 0;
}
