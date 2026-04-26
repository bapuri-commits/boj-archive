#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

struct bodysize
{
	int weight=0;
	int height=0;
	int rank=1;
};
typedef bodysize Bodysize;
Bodysize data[50];

void rankcal(Bodysize d[], int size) {
	for (int i = 0; i < size; i++) {
		for (int j = i + 1; j < size; j++) {
			if (d[i].weight > d[j].weight && d[i].height > d[j].height) {
				d[j].rank += 1;
			}
			if (d[i].weight < d[j].weight && d[i].height < d[j].height) {
				d[i].rank += 1;
			}
		}
	}
}
int main(void) {
	int N;
	scanf("%d",&N);
	for (int i = 0; i < N; i++) {
		scanf("%d %d", &data[i].weight,&data[i].height);
	}
	rankcal(data,N);
	for (int i = 0; i < N; i++) {
		printf("%d ",data[i].rank);
	}
	return 0;
}