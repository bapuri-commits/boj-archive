#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
char string[6];
int pow(int a, int b) {
	if (b == 0) { return 1; }
	else { return a * pow(a, b - 1); }
}

int HashFunc(char* s,int size){
	int hash=0;
	for (int i = 0; i < size; i++)
	{
		hash += (*(s+i)-'a'+1)*pow(31,i);
	}
	return hash % 1234567891;
}

int main(void) {
	int size;
	scanf("%d",&size);
	while (getchar() != '\n') {}
	fgets(string,size+1,stdin);
	string[strcspn(string, "\n")] = '\0';
	printf("%d",HashFunc(string,size));

}