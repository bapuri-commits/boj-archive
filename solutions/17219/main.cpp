#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MOD 100003
#define HASH_NUM 83
struct website
{
	char name[25];
	char password[25];
	website* p;
};

website* arr[100003];

long long int hash(char* s){
	char* p = s;
	int total = 0;
	int r = 1;
	while (*p != '\0'){
		total = (total + (*p - '-') * r) % MOD;
		r *= HASH_NUM; r %= MOD;
		p++;
	}
	return total;
}

void savepasword(char* s, char* p) {
	website* newweb=(website*)malloc(sizeof(website));
	int h = hash(s);
	strcpy(newweb->name, s);
	strcpy(newweb->password, p);
	newweb->p = NULL;
	if (arr[h] == NULL) { arr[h] = newweb; }
	else {
		website* cur = arr[h];
		while(cur->p!=NULL){
			cur = cur->p;
		}
		cur->p = newweb;
	}
}
void answer(char* q) {
	int h = hash(q);
	website* current = arr[h];
	while(strcmp(current->name,q)!=0){
		current = current->p;
	}
	printf("%s\n",current->password);
}

int main(void) {
	char site[25];
	char pass[25];
	char question[25];
	int N, M;
	scanf("%d %d",&N,&M);
	getchar();
	for (int i = 0; i < N; i++)
	{
		scanf("%s", site);
		scanf(" %s", pass);
		savepasword(site,pass);
	}
	for (int  i = 0; i < M; i++)
	{
		scanf(" %s", question);
		answer(question);
	}
	return 0;
}