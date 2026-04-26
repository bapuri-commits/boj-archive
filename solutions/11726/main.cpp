#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int arr[1009];


int main(void) {
	int n;
	scanf("%d",&n);
	arr[0] = 1; arr[1] = 2;
	for (int i = 2; i < n; i++)
	{
		arr[i] = (arr[i - 1] + arr[i - 2])%10007;
	}
	printf("%d\n",arr[n-1]);
}