#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <algorithm>
#include <vector>
#include <queue>
#include <stack>
using namespace std;

pair<int,int> p[100005];
pair<int,int> s[200010];
int rear = 0;

inline void pushs(const pair<int,int>& a){
    s[rear++] = a;
}
inline void pops(){
    rear--;
}
inline void clears(){
    rear = 0;
}

// 표준 CCW: (b-a) x (c-a)
// >0 : CCW, <0 : CW, =0 : collinear
inline long long ccw(const pair<int,int>& a,
                     const pair<int,int>& b,
                     const pair<int,int>& c)
{
    long long x1 = (long long)b.first  - a.first;
    long long y1 = (long long)b.second - a.second;
    long long x2 = (long long)c.first  - a.first;
    long long y2 = (long long)c.second - a.second;
    return x1*y2 - y1*x2;
}

int main(void){
    int num;
    scanf("%d", &num);
    for(int i=0;i<num;i++){
        scanf("%d %d", &p[i].first, &p[i].second);
    }

    sort(p, p+num);

    // lower hull (왼->오)
    clears();
    for(int i=0;i<num;i++){
        while(rear >= 2 && ccw(s[rear-2], s[rear-1], p[i]) <= 0){
            pops();
        }
        pushs(p[i]);
    }
    int lowerSize = rear;

    // upper hull (왼->오 그대로, 조건 반대로 분리됨)
    clears();
    for(int i=num-1;i>=0;i--){
        while(rear >= 2 && ccw(s[rear-2], s[rear-1], p[i]) <= 0){
            pops();
        }
        pushs(p[i]);
    }
    int upperSize = rear;

    // 양 끝점이 각각 두 번 들어가므로 -2
    int ans = lowerSize + upperSize - 2;
    printf("%d", ans);
    return 0;
}
