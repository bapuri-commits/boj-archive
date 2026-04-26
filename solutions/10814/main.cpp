#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <algorithm>

using namespace std;

struct user
{
	int age;
	char name[101];
	int order;
	inline bool operator<(const user& temp)const {
		return age < temp.age || (age == temp.age && order < temp.order);
	}
};
void SaveUsers(user* u,int n);
void PrintUsers(user* u,int n);
struct user USER[100000];
int main(void) {
	int N;
	scanf("%d", &N);
	while (getchar() != '\n') {}
	SaveUsers(USER, N);
	sort(USER,USER+N);
	PrintUsers(USER,N);
	return 0;
}
void SaveUsers(user *u,int n) {
	user* p = NULL;
	p = u;
	for (int i = 0; i < n; i++)
	{	
		scanf("%d%*c", &p->age);
		
		fgets(p->name, 101, stdin);
		(p->name)[strcspn(p->name,"\n")] = '\0';
		p->order = i;
		p++;
	}
	return;
}
void PrintUsers(user* u,int n){
	user* p = NULL;
	p = u;
	for (int i = 0; i < n; i++)
	{
		printf("%d %s\n", p->age, p->name);
		p++;
	}
	
	return;
}