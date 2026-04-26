#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>
#include <stdlib.h>

void swap(int* a, int* b) {
	int tmp;
	tmp = *a;
	*a = *b;
	*b = tmp;
	return;
}

using namespace std;
int hep[100000];
void heeeeap(int order);
int hepsize = 0;
int main(void) {
	int N;
	int order;
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d", &order);
		heeeeap(order);
	}
}
void heeeeap(int order) {
	if (order != 0) {
		int index = hepsize;
		if (!hepsize) { hep[hepsize] = order; hepsize++; return; }
		hep[hepsize++] = order;
		while (index>0) {
			int p = (index - 1) / 2;
			if (hep[p] <= hep[index])break;
			swap(&hep[p],&hep[index]);
			index = p;
		}
	}
	else {
		if (!hepsize) { printf("%d\n", 0); }
		else { 
			int index=0;
			printf("%d\n", hep[0]); 
			hep[0] = hep[--hepsize];
			while (1) {
				int left = index * 2 + 1;
				int right = index * 2 + 2;
				int smallest = index;

				if (left < hepsize && hep[left] < hep[smallest]) smallest = left;
				if (right < hepsize && hep[right] < hep[smallest]) smallest = right;
				if (smallest == index) break;

				swap(&hep[index], &hep[smallest]);
				index = smallest;
			}
		}

	}
}