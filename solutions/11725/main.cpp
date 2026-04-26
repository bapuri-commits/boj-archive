#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>
#include <vector>
using namespace std;
vector<int> v[200000];
int q[100000];
int visit[200000];
int front = 0;
int rear = 0;
int main(void) {
    for (int i = 0; i < 200000; i++)
    {
        visit[i] = -1;
    }
    int N;
    scanf("%d",&N);
    for (int i = 0; i < N-1; i++)
    {
        int a, b;
        scanf("%d %d",&a,&b);
        v[a].push_back(b);
        v[b].push_back(a);
    }
    q[rear++] = 1;
    visit[1] = 0;
    while (front < rear) {
        int cur = q[front++];
        int size = v[cur].size();
        for (int i = 0; i < size; i++)
        {
            if (visit[v[cur][i]]==-1) {
                q[rear++] = v[cur][i];
                visit[v[cur][i]] = visit[cur] + 1;
            }
        }
    }
    for (int i = 2; i <= N; i++)
    {
        int size = v[i].size();
        int min,minnode;
        for (int j = 0; j < size; j++)
        {
            if (j == 0) { min = visit[v[i][j]]; minnode = v[i][j]; continue; }
            if (min > visit[v[i][j]]) { min = visit[v[i][j]]; minnode = v[i][j]; }
        }
        printf("%d\n",minnode);
    }
    return 0;
}
