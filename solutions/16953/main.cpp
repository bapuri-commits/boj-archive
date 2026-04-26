#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>

using namespace std;
long long int doublenum(long long int n) {
    return n * 2;
}
long long int plusone(long long int n) {
    return n * 10 + 1;
}
pair <long long int, long long int> queue[1000000];
long long int front = 0;
long long int rear = 0;
void insertq(long long int* idx, long long  int num, long long int turn) {
    long long int index = *idx;
    queue[index].first = num;
    queue[index].second = turn;
    *idx = index + 1;
    return;
}
int main(void) {
    long long int A, B;
    scanf("%lld %lld", &A, &B);
    insertq(&rear, A, 0);
    long long int check = 1;
    long long int ans;
    while (front < rear) {
        pair <long long int, long long int> cur = queue[front++];
        if (cur.first == B) { ans = cur.second; check = 0; break; }
        long long int d = doublenum(cur.first); long long int p = plusone(cur.first);
        if (d <= B) { insertq(&rear, d, cur.second + 1); }
        if (p <= B) { insertq(&rear, p, cur.second + 1); }
    }
    if (check) { printf("%d\n", -1); }
    else {
        printf("%lld\n", ans + 1);
    }
    return 0;
}