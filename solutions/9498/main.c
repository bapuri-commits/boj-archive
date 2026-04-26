#include <stdio.h>

int main(void){
    int score;
    scanf("%d",&score);
    if (score<=100&&90<=score)
    {
        printf("A");
    }
    else if (score<=89&&80<=score)
    {
        printf("B");
    }
    else if (score<=79&&70<=score)
    {
        printf("C");
    }
    else if (score<=69&&60<=score)
    {
        printf("D");
    }
    else 
    {
        printf("F");
    }
    return 0;
}