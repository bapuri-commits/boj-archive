#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int Humannum(int floor, int number){
	int total = 0;
	if (floor == 0) {
		return number;
	}
	else {
		for (int i = 1; i < number+1; i++)
		{
			total += Humannum(floor-1,i);
		}
	}
	return total;
}

int main(void){
	int T;
	int k, n;
	scanf("%d",&T);
	while (T--) {
		scanf("%d",&k);
		scanf("%d",&n);
		printf("%d\n",Humannum(k,n));
	}
	return 0;
}
