#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int line[3];

int square(int num) { return num * num; }
int check(int c, int a, int b) {
	if (square(c) == square(a) + square(b)) { return 1; }
	return 0;
}

int main(void) {
	while (1) {
		scanf("%d %d %d", line, line + 1, line + 2);
		if (line[0] == 0 && line[1] == 0 && line[2] == 0) { break; }
		if (check(line[0], line[1], line[2])) { printf("right\n"); }
		else if (check(line[1], line[0], line[2])) { printf("right\n"); }
		else if (check(line[2], line[1], line[0])) { printf("right\n"); }
		else { printf("wrong\n"); }
	}
	return 0;
}