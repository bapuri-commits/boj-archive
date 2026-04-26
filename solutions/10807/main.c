#include <stdio.h>

int main(void){
    int size;
    int array[100];
    int find;
    int num=0;
    scanf("%d",&size);
    for (int i=0;i<size;i++)
    {
        scanf("%d ",array+i);
    }
    scanf("%d",&find);
    for (int i=0;i<size;i++)
    {
        if (array[i]==find)
        {
            num++;
        }
    }
    printf("%d",num);
    return 0;
}