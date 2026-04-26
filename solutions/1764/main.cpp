#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <algorithm>

using namespace std;

struct nobody {
    char name[30];
    inline bool operator<(const nobody& temp) const {
        return strcmp(name, temp.name) < 0;
    }
};

void savename(int size, int wh);
void printredundancy(int n, int m);

nobody hear[500000];
nobody see[500000];
char names[500000][30];

int cmp(const void* a, const void* b) {
    return strcmp((const char*)a, (const char*)b);
}

int main(void) {
    int N, M;
    scanf("%d %d", &N, &M);
    getchar(); // 버퍼 개행 제거

    savename(N, 0);
    savename(M, 1);

    sort(hear, hear + N);
    sort(see, see + M);

    printredundancy(N, M);
    return 0;
}

void savename(int size, int wh) {
    for (int i = 0; i < size; i++) {
        if (wh == 0) {
            fgets(hear[i].name, 30, stdin);
            hear[i].name[strcspn(hear[i].name, "\n")] = '\0';
        }
        else {
            fgets(see[i].name, 30, stdin);
            see[i].name[strcspn(see[i].name, "\n")] = '\0';
        }
    }
}

void printredundancy(int n, int m) {
    int num = 0;
    for (int i = 0; i < m; i++) {
        int f = 0, l = n - 1, mid;
        while (f <= l) {
            mid = (f + l) / 2;
            int cmp = strcmp(hear[mid].name, see[i].name);
            if (cmp == 0) {
                strcpy(names[num++], see[i].name);
                break;
            }
            else if (cmp < 0) {
                f = mid + 1;
            }
            else {
                l = mid - 1;
            }
        }
    }

    printf("%d\n", num);
    qsort(names, num, sizeof(names[0]), cmp);

    for (int i = 0; i < num; i++) {
        printf("%s\n", names[i]);
    }
}

