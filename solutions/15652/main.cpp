#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;





int numarray[15];
int M, N;
int main(void) {
	scanf("%d %d",&N,&M);
	while (1) {
		int check = 0;
		if (numarray[1] == 0) {
			for (int i = 1; i <=M; i++)
			{
				numarray[i] = 1;
			}
		}
		else
		{
			int idx = M + 1;
			while (idx--) {
				if (numarray[idx] == N) {
					if (idx == 1) { check = 1; break; }
					continue;
				}
				else {
					int standard = ++numarray[idx];
					for (int i = idx+1; i <=M; i++)
					{
						numarray[i] = standard;
					}
					break;
				}
			}
		}
		if (check) { break; }
		for (int i = 1; i <= M; i++)
		{
			printf("%d ",numarray[i]);
		}
		printf("\n");
	}
	return 0;
}