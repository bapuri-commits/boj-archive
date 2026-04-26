#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <string.h>
char S[1000005];
int arr[1000005];
int main(void) {
    int N, M,i;
    int result = 0;
    scanf("%d %d",&N,&M);
    getchar();
    fgets(S,1000005,stdin);
    S[strcspn(S, "\n")] = '\0';
    int size = strlen(S);
    i = 2;
    while (S[i] != '\0') {
        if(S[i-1]=='O'&& S[i-2]=='I'&&S[i]=='I') {
            arr[i] = 1; 
        }
        i++;
    }
    i = 0;
    while (S[i] != '\0') {
        if (N == 1 && arr[i] == 1) { result++; }
        else if (arr[i] == 1) {
            int k;
            for (k = 1; k < N; k++)
            {
                if ((i + 2 * k > size - 1) || arr[i + 2 * k] != 1) { break; }
            }
            if (k == N) { result++; }
        }
        i++;
    }
    printf("%d\n",result);
    return 0;
}
