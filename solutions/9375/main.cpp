#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#define MOD 1234567891
#define HASH_SIZE 100003

struct outfit
{
	char name[20];
	char type[20];
};
int point = 0;
int numtype = 1;
int clothes[HASH_SIZE];
long long int typehash(char* s);
void saveoutfit();
int func();
outfit p[35];
int main(void) {
	int T;
	scanf("%d",&T);
	for (int i = 0; i < T; i++)
	{
		int n;
		scanf("%d",&n);
		getchar();
		for (int j = 0; j < n; j++)
		{
			saveoutfit();
		}
		printf("%d\n",func());
		numtype = 0;
		point = 0;
		
	}
}
void saveoutfit() {
	scanf( "%s", &p[point].name);
	scanf(" %s",&p[point].type);
	int index;
	index = typehash(p[point].type);
	if (!clothes[index]) { numtype++; }
	clothes[index] += 1;
	point++;
	return;
}
long long int typehash(char* s) {
	long long int hash = 0;
	long long int r = 1;

	for (int i = 0; s[i] != '\0'; i++) {
		hash = (hash + (s[i] - 'a' + 1) * r) % MOD;
		r = (r * 31) % MOD;
	}
	return hash % HASH_SIZE; 
}
int func() {
	int k=0, i=0;
	int total = 1;
	while (k != numtype&&i<HASH_SIZE) {
		
		if (clothes[i] != 0) { total *= (clothes[i]+1); clothes[i] = 0; k++; }
		i++ ;
	}
	return total - 1;
}