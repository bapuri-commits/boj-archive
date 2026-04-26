#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

char Scale[8];

int main(void) {
	for (int i = 0; i < 8; i++)
	{
		scanf("%d",&Scale[i]);
	}
	int note = 0;
	for ( note = 0; note < 8; note++)
	{
		if (Scale[note] != note + 1) break;
	}
	if (note == 8) { 
		printf("%s", "ascending"); 
		return 0;
	}

	for (note = 0; note < 8; note++)
	{
		if (Scale[note] != 8-note) break;
	}
	if (note == 8) {
		printf("%s", "descending");
		return 0;
	}
	printf("%s", "mixed");
}