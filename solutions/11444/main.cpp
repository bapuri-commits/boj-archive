#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>
#define DIVIDE 1000000007

using namespace std;
int ba[100];
long long int R[2][2] = { {1,0} ,{0,1} };
long long int B[2][2] = { {1,1} ,{1,0} };
void MM(long long int m1[2][2],long long int m2[2][2]);
int main(void) {
    long long int N;
    scanf("%lld",&N);
    long long int Q=N, r;
    for (int i = 0; i < 65; i++)
    {
        r = Q % 2;Q /= 2;ba[i] = r;
    }
    for (int i = 0; i < 65; i++)
    {
        if (ba[i]) { MM(R, B); }
        MM(B, B);
    }
    printf("%lld",R[1][0]);
    return 0;
}
void MM(long long int m1[2][2], long long int m2[2][2]) {
    long long int m3[2][2] = { {0,0}, {0,0} };
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            for (int k = 0; k < 2; k++)
            {
                m3[i][j] += (m1[i][k] * m2[k][j])%DIVIDE;
            }
        }
    }
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            m1[i][j] = m3[i][j]%DIVIDE;
        }
    }
    return;
}
