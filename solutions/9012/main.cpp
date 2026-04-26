#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

char ps[100];
int Isvps(char *str) {
	int stack=0;
	for (int i= 0; i < strlen(str); i++)
	{
		if (*(str+i)=='(') {
			stack += 1;
		}
		else {
			stack -= 1;
		}
		if (stack < 0) { return 0; }
	}
	if (stack != 0) { return 0; }
	return 1;
}

int main(void) {
	int T;
	scanf("%d", &T);
	for (int i = 0; i < T; i++)
	{
		scanf(" %s", ps);
		ps[strcspn(ps, "\n")] = '\0';
		if (Isvps(ps)) { printf("YES\n"); }
		else { printf("NO\n"); }
	}
	return 0;
}
