#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>
#include <vector>
#include <queue>


using namespace std;
priority_queue<pair <int,int>> q;


int map[1005][1005];
int cost[1005];
int main(void) {
    int N, M;
    scanf("%d %d",&N,&M);
    for (int i = 0; i < 1005; i++)
    {
        for (int j = 0; j < 1005; j++)
        {
            map[i][j] = -1;
        }
    }
    for (int i = 0; i < M; i++)
    {
        int a, b, c;
        scanf("%d %d %d",&a,&b,&c);
        if (map[a][b] == -1)map[a][b] = c;
        else map[a][b] = map[a][b] > c ? c : map[a][b];
    }
    int start, end;
    scanf("%d %d",&start,&end);
    for (int i = 1; i < 1005; i++)
    {
        cost[i] = -1;
    }
   
    q.push({ 0, start });
    cost[start] = 0;
    while (q.size()) {
        pair<int, int> cur = q.top();
        q.pop();
        for (int i = 1; i <= N; i++)
        {
            if(map[cur.second][i] != -1&&(cost[i]>(map[cur.second][i] - cur.first) || cost[i]==-1)) {
                q.push({ -(map[cur.second][i] - cur.first),i });
                cost[i] = map[cur.second][i] - cur.first;
            }
        }
    }
    printf("%d\n",cost[end]);
    return 0;
}