#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <algorithm>

using namespace std;
int M, N;
int numarray[10];
int main(void) {
    scanf("%d %d", &N, &M);
    while (1) {
        if (numarray[0] == 0) {
            for (int i = 0; i < M; i++)
            {
                numarray[i] = i + 1;
            }
        }
        else {
            int idx = M;
            while (idx--) {
                if (numarray[idx] == N - M + idx + 1) { continue; }
                else {
                    numarray[idx]++;
                    for (int i = idx + 1; i < M; i++)
                    {
                        numarray[i] = numarray[i - 1] + 1;
                    }
                    break;
                }
            }
        }
        for (int i = 0; i < M; i++)
        {
            printf("%d ", numarray[i]);
        }
        printf("\n");
        if (numarray[0] == N - M + 1) { break; }
    }

}