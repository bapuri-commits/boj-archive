#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;
vector<int> tr[30];
void func(int flag,int root);
int main(void) {
    int N;
    scanf("%d",&N);
    for (int i = 1; i <= N; i++)
    {
        char p, l, r;
        scanf(" %c %c %c", &p, &l, &r);
        if (l != '.')tr[p - 'A'].push_back(l - 'A');
        else { tr[p - 'A'].push_back(-1); }
        if (r != '.')tr[p - 'A'].push_back(r - 'A');
        else { tr[p - 'A'].push_back(-1); }
    }
    func(-1, 0);
    printf("\n");
    func(0, 0);
    printf("\n");
    func(1, 0);
    return 0;
}
void func(int flag,int root) {
    if (flag == -1) {
        char cur = root + 'A';
        printf("%c", cur);
        if (tr[root][0]!= -1) func(-1, tr[root][0]);
        if (tr[root][1]!= -1) func(-1, tr[root][1]);
    }
    else if (flag == 0) {
        if (tr[root][0] == -1)printf("%c", root + 'A');
        else if (tr[root][0] != -1) { func(0, tr[root][0]); printf("%c",root+'A'); }
        if (tr[root][1] != -1) { func(0, tr[root][1]);}
    }
    else if (flag == 1) {
        if (tr[root][0] == -1 && tr[root][1] == -1) { printf("%c", root + 'A'); }
        else if(tr[root][0] != -1 &&tr[root][1] != -1) {
            func(1, tr[root][0]); func(1, tr[root][1]); printf("%c", root + 'A');
        }
        else {
            if (tr[root][0] != -1) { func(1, tr[root][0]); printf("%c", root + 'A'); }
            else { func(1, tr[root][1]); printf("%c", root + 'A'); }
        }
    }
}