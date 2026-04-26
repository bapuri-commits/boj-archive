#define _CRT_SECURE_NO_WARININGS
#include <stdio.h>
#include <string.h>

char string[200];
char stack[200];

int Balance(char* str);

int main(void) {

	while (1) {
		fgets(string, 200, stdin);
		string[strcspn(string, "\n")] = '\0';
		if (string[0] == '.') { break; }
		if (Balance(string)) { printf("yes\n"); }
		else { printf("no\n"); }
	}
}
int Balance(char* str) {
	int i = 0;
	int j = 0;
	while (*(str + i) != '\0') {
		if (*(str + i) == '(') { stack[j] = '('; j++; }
		else if (*(str + i) == '[') { stack[j] = '['; j++; }
		else if (*(str + i) == ')') {
			j--;
			if (j < 0) { return 0; }
			if (stack[j] != '(') { return 0; }
			stack[j] = '\0';
		}
		else if (*(str + i) == ']') {
			j--;
			if (j < 0) { return 0; }
			if (stack[j] != '[') { return 0; }
			stack[j] = '\0';
		}
		i++;
	}
	if (j==0) { return 1; }
	return 0;
}