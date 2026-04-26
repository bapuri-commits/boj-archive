#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>

char s[3][15];

int main(void) {
	int index;
	int num;
	for (int i = 0; i < 3; i++)
	{
		fgets(s[i], 15, stdin);
		s[i][strcspn(s[i], "\n")] = '\0';
		if (!isalpha(s[i][0])) { index = i; }
	}
	num = atoi(s[index]) + (3 - index);
	if (num % 3 == 0 && num % 5 == 0) {
		printf("FizzBuzz\n");
	}
	else if (num % 3 != 0 && num % 5 == 0) { printf("Buzz\n"); }
	else if (num % 3 == 0 && num % 5 != 0) { printf("Fizz\n"); }
	else { printf("%d", num); }
	return 0;
}