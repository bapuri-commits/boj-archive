#include <stdio.h>

int main(void){
    int hour,min;
    int time;
    int plushour,plusmin;
    scanf("%d %d",&hour,&min);
    scanf("%d",&time);
    if (time<60)
    {
        if (time+min<60)
        {
            min+=time;
            printf("%d %d",hour,min);
        }
        else if (time+min>=60)
        {
            hour++;
            min=time+min-60;
            if(hour==24)
            {
                hour=0;
            }
            printf("%d %d",hour,min);
        }
    }
    else if (time>=60)
    {
        plushour=time/60;
        hour+=plushour;
        if (hour>=24)
        {
            hour-=24;
        }
        plusmin=time%60;
        if (plusmin+min<60)
        {
            min+=plusmin;
            printf("%d %d",hour,min);
        }
        else if (plusmin+min>=60)
        {
            hour++;
            min=plusmin+min-60;
            if(hour==24)
            {
                hour=0;
            }
            printf("%d %d",hour,min);
        }
    }
    return 0;
}