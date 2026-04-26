#include <stdio.h>

int main(void){
    int total,rtotal=0;//총 금액과 실제 총 금액
    int count;//물건종류
    int a,b;//물건 가격및 각 가격
    scanf("%d",&total);
    scanf("%d",&count);
    for (int i = 0;i<count;i++)
    {
        scanf("%d %d",&a,&b);
        rtotal+=(a*b);
    }
    printf("%s",rtotal==total?"Yes":"No");
    return 0;
}