#include <stdio.h>
int leapyearChecker(int year){
    if (((year%4)==0&&(year%100)!=0)||year%400==0)
    {
        return 1;
    }
    return 0;
}

int main(void){
    int year;
    scanf("%d",&year);
    printf("%d",leapyearChecker(year));
    return 0;
}
