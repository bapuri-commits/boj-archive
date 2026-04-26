#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>

char rect[50][51];
char chessboard1[8][9] = { "WBWBWBWB","BWBWBWBW","WBWBWBWB","BWBWBWBW","WBWBWBWB","BWBWBWBW","WBWBWBWB","BWBWBWBW" };
char chessboard2[8][9] = { "BWBWBWBW","WBWBWBWB","BWBWBWBW","WBWBWBWB", "BWBWBWBW","WBWBWBWB", "BWBWBWBW","WBWBWBWB", };

int Ischessboard(char rectangle[][51], int row, int col) {
	int count1 = 0, count2 = 0;
	int min = 0;
	for (int i = 0; i < row - 7; i++) {
		for (int j = 0; j < col - 7; j++)
		{
			for (int p = i; p < i + 8; p++) {
				for (int q = j; q < j + 8; q++)
				{
					if (rect[p][q] != chessboard1[p - i][q - j]) { count2++; }
					else { count1++; }
				}
			}
			count1 = count1 < count2 ? count1 : count2;
			if (i == 0 && j == 0) { min = count1; count1 = 0; count2 = 0; }
			else {
				min = min < count1 ? min : count1;
				count1 = 0;
				count2 = 0;
			}
		}
	}
	return min;
}

int main(void) {
	int N, M;
	scanf("%d %d", &N, &M);
	while (getchar() != '\n') {}
	for (int i = 0; i < N; i++)
	{
		fgets(rect[i], M + 1, stdin);
		getchar();
		rect[i][strcspn(rect[i], "\n")] = '\0';
	}
	printf("%d", Ischessboard(rect, N, M));
	return 0;
}