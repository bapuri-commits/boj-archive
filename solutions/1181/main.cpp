#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <algorithm>

using namespace std;

struct Word {
	char string[100];
	int length;
	inline bool operator<(const Word& temp)const {
		return length < temp.length || (length == temp.length && strcmp(string, temp.string) < 0);
	}
	inline bool operator==(const Word& temp)const {
		return strcmp(string, temp.string) == 0;
	}
	inline bool operator!=(const Word& temp)const {
		return strcmp(string, temp.string) != 0;
	}
};
void Redundancy(Word* s, int i);
int SaveString(Word* s);
void PrintWord(Word* s);

Word list[20000];

int main(void) {
	int N;
	scanf("%d", &N);
	getchar();
	for (int i = 0; i < N; i++)
	{
		SaveString(list + i);
	}
	sort(list, list + N);
	for (int i = 0; i < N; i++)
	{
		Redundancy(list + i, i);
		PrintWord(list + i);
	}
	return 0;
}
int SaveString(Word* s) {
	fgets(s->string, 100, stdin);
	s->string[strcspn(s->string, "\n")] = '\0';
	s->length = strlen(s->string);
	return 1;
}
void PrintWord(Word* s) {
	if (s->length != 0) {
		printf("%s\n", s->string);
	}
	return;
}
void Redundancy(Word* s, int i) {
	if (i == 0) { return; }
	else {
		if (!strcmp((s - 1)->string, s->string)) {//*(s-1)==*s
			s->length = 0;
		}
	}
	return;
}
