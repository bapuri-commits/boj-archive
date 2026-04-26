#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main(void) {
	char A[6], B[6], C[6];
	fgets(A,6,stdin);
	A[strcspn(A, "\n")] = '\0';
	fgets(B, 6, stdin);
	B[strcspn(B, "\n")] = '\0';
	fgets(C, 6, stdin);
	C[strcspn(C, "\n")] = '\0';
	int a, b, c;
	a = atoi(A); b = atoi(B); c = atoi(C);
	printf("%d\n",a+b-c);
	char AB[10];
	strcpy(AB,A);
	strcat(AB, B);
	printf("%d", atoi(AB) - c);
	return 0;

}