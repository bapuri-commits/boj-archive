#include <stdio.h>

int main(void)
{
    int hour,min;
    scanf("%d %d",&hour,&min);
    if (min >= 45)
    {
        printf("%d %d",hour,min-45);
    }
    else if (hour>0)
    {
        printf("%d %d",hour-1,15+min);
    }
    else if (hour==0)
    {
        hour=23;
        printf("%d %d",hour,15+min);
    }
    return 0;
}