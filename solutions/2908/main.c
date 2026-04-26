#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int ReverseNum(char num[]) {
	char tmp;
	tmp = num[0];
	num[0] = num[2];
	num[2] = tmp;
	return 0;
}

int main(void) {
	char num1[4];
	char num2[4];

	scanf("%s %s", num1, num2);
	ReverseNum(num1);
	ReverseNum(num2);
	int rnum1 = atoi(num1);
	int rnum2 = atoi(num2);
	printf("%d", rnum1>rnum2?rnum1:rnum2);
	return 0;

}