#include <stdio.h>

int main(void)
{
    int A,B;
    double result;
    scanf("%d %d",&A,&B);
    result=(double)A/(double)B;
    printf("%.9lf",result);
    return 0;
}