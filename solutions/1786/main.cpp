#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>
#include <vector>
#include <queue>


using namespace std;
char T[1000005];
char P[1000005];
int arr[1000005];
int ans[1000005];
void failfunc();
int main(void) {
    int n=0;
    fgets(T,sizeof(T),stdin);
    T[strcspn(T, "\n")] = 0;
    fgets(P, sizeof(P), stdin);
    P[strcspn(P, "\n")] = 0;
    failfunc();
    int idx = 0;
    int idx2 = 0;
    int size = strlen(P);
    while (T[idx]) {
        
        if (T[idx] == P[idx2]) {
            idx2++; idx++;
            if (!P[idx2]) {
                n++; ans[n - 1] = idx; idx2 = arr[idx2-1] + 1;
            }
        }
        else{
            if (idx2 == 0) idx++;
            else idx2 = arr[idx2 - 1] + 1;
        }
        
    }
    printf("%d\n",n);
    for (int i = 0; i < n; i++)
    {
        printf("%d ",ans[i] - size + 1);
    }
    return 0;
}

void failfunc() {
    int size = strlen(P);
    for (int i = 0; i < size; i++) arr[i] = -1;
    for (int i = 1; i < size; i++)
    {
        int k = arr[i - 1];
        if (P[k + 1] == P[i]) { arr[i] = arr[i - 1] + 1; }
        else
        {
            while (k!=-1) {
                k = arr[k];
                if (P[k + 1] == P[i]) { arr[i] = k + 1; break; }
            }
        }
    }
}