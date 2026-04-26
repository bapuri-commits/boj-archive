#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int IsPal(char* n){
	int digits;
	digits = strlen(n);
	if (digits == 1) { return 1; }
	int i = 0;
	while (i < digits - i-1) {
		if (*(n + i) != *(n + digits - i-1)) { return 0; }
		i++;
	}
	return 1;
}
char number[100];
int main(void) {
	int num;
	while (1) {
		fgets(number,100,stdin);
		number[strcspn(number, "\n")] = '\0';
		num = atoi(number);
		if (num == 0) { break; }
		if (IsPal(number))
		{
			printf("yes\n");
		}
		else
		{
			printf("no\n");
		}
	}
	return 0;
}