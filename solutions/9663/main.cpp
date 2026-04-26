#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>
#include <vector>
#include <queue>


using namespace std;

int N;
int map[20][20];
void erasemap(int row, int col) {

    for (int i = 1; i <= N; i++)
    {
        map[row][i]++;
        map[i][col]++;
    }
    for (int i = 1; i < N; i++)
    {
        pair <int, int>dp[4] = { {i,i}, {i,-i}, {-i,i}, {-i,-i} };
        for (int i = 0; i < 4; i++)
        {
            int crow = row + dp[i].first;
            int ccol = col + dp[i].second;
            if (1 <= crow && crow <= N && 1 <= ccol && ccol <= N)map[crow][ccol]++;
        }
    }
    map[row][col] = -1;
}
void unerasemap(int row, int col) {

    for (int i = 1; i <= N; i++)
    {
        map[row][i]--;
        map[i][col]--;
    }
    for (int i = 1; i < N; i++)
    {
        pair <int, int>dp[4] = { {i,i}, {i,-i}, {-i,i}, {-i,-i} };
        for (int i = 0; i < 4; i++)
        {
            int crow = row + dp[i].first;
            int ccol = col + dp[i].second;
            if (1 <= crow && crow <= N && 1 <= ccol && ccol <= N)map[crow][ccol]--;
        }
    }
    map[row][col] = 0;
}
int Queen(int row) {
    if (row > N) { return 1; }
    int result = 0;
    for (int i = 1; i <= N; i++)
    {
        if (map[row][i] == 0 ) { erasemap(row, i); result += Queen(row + 1); unerasemap(row, i); }
    }
    return result;
}



int main(void) {
    scanf("%d",&N);
    printf("%d",Queen(1));
    return 0;
}
