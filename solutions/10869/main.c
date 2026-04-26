#include <stdio.h>

int main(void){
    int A,B,C;
    scanf("%d %d",&A,&B);
    printf("%d\n",A+B);
    printf("%d\n",A-B);
    printf("%d\n",A*B);
    C=A/B;
    printf("%d\n",C);
    printf("%d",A%B);
    return 0;
}