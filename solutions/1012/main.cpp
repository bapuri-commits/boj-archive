#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int total = 0;
int T, M, N, K;
void func();
int c[2501][2501];
struct cabbage {
    int x;
    int y;
    int num;
};
int V[2501];
int queue[10000];
cabbage arr[2501];
int main(void) {
    int x, y;
    scanf("%d", &T);
    for (int j = 0; j < T; j++){
        scanf("%d %d %d", &M, &N, &K);
        for (int i = 1; i < K+1; i++)
        {
            scanf("%d %d", &arr[i].x, &arr[i].y);
            arr[i].num = i;
        }
        for (int i = 1; i < K+1; i++)
        {
            for (int q = i+1; q < K+1; q++)
            {
                if ((arr[i].x == arr[q].x && abs(arr[i].y - arr[q].y) == 1) ||
                    (arr[i].y == arr[q].y && abs(arr[i].x - arr[q].x) == 1))
                {
                    c[i][q] = 1; c[q][i] = 1;
                }
            }
          
        }
        func();
        printf("%d\n", total);
            for (int i = 1; i < K+1; i++)
            {
                V[i] = 0;
            }
            for (int i = 0; i < 2501; i++)
            {
                for (int s = 0; s < 2501; s++)
                {
                    c[i][s] = 0;
                }
            }
    }
    return 0;
}
void func() {
    total = 0;
    int front = 0;
    int rear = 0;
    for (int j = 1; j < K+1; j++)
    {
        if (!V[j]) {
            queue[rear++] = arr[j].num;
            V[arr[j].num] = 1;
            total++;
            while (front < rear) {
                int n = queue[front++];
                for (int i = 1; i < K + 1; i++)
                {
                    if (c[n][i] && !V[i]) {//의미 하는 바를 생각해보자..
                        V[i] = 1;
                        queue[rear++] = i;
                    }
                }
            }
        }
    }
}