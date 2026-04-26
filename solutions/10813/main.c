#include <stdio.h>
#include <stdlib.h>

int main(void){
    int baskets,times;
    int tmp;
    int num1,num2;
    scanf("%d %d",&baskets,&times);
    int* arr=(int*)malloc(sizeof(int)*baskets);
    for (int i = 0;i<baskets;i++){
        arr[i]=i+1;
    }
    for (int i = 0;i<times;i++){
        scanf("%d %d",&num1,&num2);
        num1--;
        num2--;
        tmp=arr[num1];
        arr[num1]=arr[num2];
        arr[num2]=tmp;
    }
    for (int i = 0;i<baskets;i++){
        printf("%d ",arr[i]);
    }
    free(arr);
    return 0;
}