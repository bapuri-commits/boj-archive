#include <stdio.h>

int main(void){
    int a,b;
    int q1,q2,q3;
    scanf("%d %d",&a,&b);
    q1=b/100;
    q2=(b-100*q1)/10;
    q3=b-100*q1-10*q2;
    printf("%d\n",q3*a);
    printf("%d\n",q2*a);
    printf("%d\n",q1*a);
    printf("%d",b*a);
    return 0;
}