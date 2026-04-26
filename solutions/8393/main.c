#include <stdio.h>

int sum(int N){
    int result=0;
    for (int i=1;i<=N;i++)
    {
        result+=i;
    }
    return result;
}

int main(void){
    int n;
    scanf("%d",&n);
    printf("%d",sum(n));
    return 0;
}