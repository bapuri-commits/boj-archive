#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

int ScoreCal(char* array) {
	int total = 0;
	int score = 0;
	int size;
	size = strlen(array);
	for (int i = 0; i < size; i++)
	{
		if (*(array + i) == 'O') { score++; }
		else { score = 0; }
		total += score;
	}
	return total;
}

char oxarray[81];

int main(void){
	int t,score;
	scanf("%d", &t);
	while (getchar() != '\n'){}

	while (t--) {
		fgets(oxarray,81,stdin);
		score = ScoreCal(oxarray);
		printf("%d\n",score);
	}
	return 0;
}
