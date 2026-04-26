#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int zero_num(int n) {
	if (n == 0) { return 0; }
	int count = 0;
	for (int i = 1; i < n+1; i++)
	{
		int j;
		j = i;
		while (j > 0) {
			
			if (j / 5 != 0 && j % 5 == 0) {
				j /= 5;
				count++;
				continue;
			}
			else { break; }
		}
	}
	return count;
}
int main(void) {
	int N;
	scanf("%d",&N);
	printf("%d",zero_num(N));
	return 0;
}
