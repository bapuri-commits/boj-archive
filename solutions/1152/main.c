#define _CRT_SECURE_NO_WARNINGS
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <ctype.h>
#include <string.h>

char string[1000001];

int main(void) {
	fgets(string, sizeof(string), stdin);
	string[strcspn(string, "\n")] = '\0';
	int size;
	size = strlen(string);
	int SpaceNum = 0;
	if (size >= 3) {
		for (int i = 1; i < size - 1; i++)
		{
			if (!isalpha(string[i])) { SpaceNum++; }
		}
		printf("%d", SpaceNum + 1);
	}
	else if (size == 1)
	{
		if (isalpha(string[0])) {
			SpaceNum = 1;
			printf("%d", SpaceNum);
		}
		else {
			SpaceNum = 0;
			printf("%d", SpaceNum);
		}
	}
	else {
		for (int i = 0; i < size; i++)
		{
			if (isalpha(string[i])) { SpaceNum++; }
		}
		printf("%d", SpaceNum);
	}
	return 0;
}

