#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int letterdis(char letter) {
	if (letter == 'A' || letter == 'B' || letter == 'C') {
		return 3;
	}
	else if (letter == 'D' || letter == 'E' || letter == 'F')
	{
		return 4;
	}
	else if (letter == 'G' || letter == 'H' || letter == 'I')
	{
		return 5;
	}
	else if (letter == 'J' || letter == 'K' || letter == 'L')
	{
		return 6;
	}
	else if (letter == 'M' || letter == 'N' || letter == 'O')
	{
		return 7;
	}
	else if (letter == 'P' || letter == 'Q' || letter == 'R' || letter == 'S')
	{
		return 8;
	}
	else if (letter == 'T' || letter == 'U' || letter == 'V')
	{
		return 9;
	}
	else if (letter == 'W' || letter == 'X' || letter == 'Y' || letter == 'Z')
	{
		return 10;
	}
	return 0;
}

int main(void) {
	char str[16];
	int i = 0;
	int time=0;
	scanf("%s", str);
	while (str[i]!='\0') {
		time+=letterdis(str[i]);
		i++;
	}
	printf("%d",time);
	return 0;
}