#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>
#include <vector>
#include <queue>

using namespace std;
char str1[1005];
char str2[1005];
int mmax(int a, int b) {
    return (a > b ? a : b);
}
int M[1005][1005];
int main(void) {
    fgets(str1, 1005, stdin);
    str1[strcspn(str1, "\n")] = '\0';
    fgets(str2, 1005, stdin);
    str2[strcspn(str2, "\n")] = '\0';
    int size1, size2;
    size1 = strlen(str1);
    size2 = strlen(str2);
    for (int i = 1; i <= size1; i++)
    {
        char ch1 = str1[i - 1];
        for (int j = 1; j <= size2; j++)
        {
            char ch2 = str2[j - 1];
            if (ch1 == ch2) { M[i][j] = M[i - 1][j - 1] + 1; }
            else { M[i][j] = mmax(M[i - 1][j], M[i][j - 1]); }
        }
    }
    printf("%d\n",M[size1][size2]);
    return 0;
}
