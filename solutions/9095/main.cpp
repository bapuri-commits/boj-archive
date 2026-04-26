#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void func();
int part[20];
int main(void) {
	int T,n;
	scanf("%d", &T);
	part[1] = 1; part[2] = 2; part[3] = 4;
	func();
	for (int i = 0; i < T; i++)
	{
		scanf("%d",&n);
		printf("%d\n",part[n]);
	}
}
void func() {
	for (int i = 4; i < 20; i++)
	{
		part[i] = part[i - 1] + part[i - 2] + part[i - 3];
	}
	return;
}