#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

char p[100];
char n[10];

int main(void) {
	int cur = 0;
	int total = 0;
	int m = 0;
	char op = '\0';
	for (int i = 0; i < 100; i++)
	{
		scanf("%c",&p[i]);
		if (isdigit(p[i])) {
			cur *= 10;
			cur += p[i] - '0';
		}
		else{
			if (m == 0) {
				if (op == '\0'||op=='+') {
					total += cur;
				}
				else { m = 1; total -= cur; }
			}
			else { total -= cur; }
			cur = 0;
			op = p[i];
		}
		if (p[i] == '\n') { ; p[i] = '\0'; break; }
	}
	printf("%d", total);
}
