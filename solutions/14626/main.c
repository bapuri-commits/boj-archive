#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

char ISBN[14];

int main(void) {
	int total=0;
	int num;
	int x;
	int index;
	fgets(ISBN,14,stdin);
	for (int i = 0; i < 13; i++)
	{
		if (ISBN[i] == '*') {
			index = i;
			continue;
		}
		num=ISBN[i]-'0';
		if (i % 2 == 0) { total += num; }
		else { total += (3 * num); }
	}
	
	if ((total % 10) == 0) { x = 0; }
	else if (index % 2 == 0) { x = 10 - (total % 10); }
	else {
		int i=0;
		for (i=0; i < 10; i++){
			if (((3 * i) % 10) == 10 - (total % 10)) {
				x = i;
				break;
			}
		}
	}

	printf("%d",x);
}