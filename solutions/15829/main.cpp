#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
char string[51];
long long int pow(long long int a, long long int b) {
	if (b == 0) { return 1; }
	else { return a * pow(a, b - 1)% 1234567891; }
}

long long int HashFunc(long long int size) {
	long long int hash = 0;
	for (long long int i = 0; i < size; i++)
	{
		hash += ((string[i] - 'a' + 1) * pow(31, i))% 1234567891;
		hash %= 1234567891;
	}
	return hash % 1234567891;
}

int main(void) {
	long long int size;
	scanf("%lld", &size);
	scanf(" %s", string);
	//printf("%s", string);
	printf("%lld", HashFunc(size));

}