#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int arr[100005];
int pusharr[100005];
int poparr[100005];

int IsStackArr(int n);
int size(int b[]) {
	int i = 0;
	while (1) {
		if (b[i] == 0) { break; }
		i++;
	}
	return i;
}
void printstackarr();
int main(void) {
	int n;
	scanf("%d",&n);
	for (int i = 0; i < n; i++)
	{
		scanf("%d",arr+i);
	}
	if (IsStackArr(n)) { printstackarr(); }
	else { printf("NO\n"); }
}
int IsStackArr(int n) {
	int index1=0;
	int index2;
	for (int i = 0; i < n; i++)
	{
		if (i == 0|| arr[i] > arr[i - 1]) {
			index2 = arr[i];
			int j;
			for (j = index1; j < index2; j++)
			{
				pusharr[size(pusharr)] = j + 1;
			}
			index1 = index2;
			poparr[i] = pusharr[size(pusharr)-1];
			pusharr[size(pusharr)-1] = 0;
		}
		else {
			if (arr[i] != pusharr[size(pusharr)-1]) { return 0; }
			poparr[i] = pusharr[size(pusharr) - 1];
			pusharr[size(pusharr) - 1] = 0;
		}
	}
	return 1;
}
void printstackarr() {
	int n = size(arr);
	int index1 = 0;
	int index2;
	for (int i = 0; i < n; i++)
	{
		if (i == 0 || arr[i] > arr[i - 1]) {
			index2 = arr[i];
			int j;
			for (j = index1; j < index2; j++)
			{
				printf("+\n");
			}
			index1 = index2;
			printf("-\n");
		}
		else {
			printf("-\n");
		}
	}
}