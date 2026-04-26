#include <stdio.h>
int qudrantChecker(int x,int y){
    if (y>0)
    {
        if (x>0)
        {
            return 1;
        }
        else
        {
            return 2;
        }
    }
    else
    {
        if (x<0)
        {
            return 3;
        }
        else
        {
            return 4;
        }
    }
}
int main(void){
    int x,y;
    scanf("%d %d",&x,&y);
    printf("%d",qudrantChecker(x,y));
    return 0;
}