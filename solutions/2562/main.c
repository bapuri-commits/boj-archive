#include <stdio.h>
#define SIZE 9

int main(void){
    int arr[SIZE];
    int Max,num;
    for (int i = 0;i<SIZE;i++){
        scanf("%d",&arr[i]);
    }
    Max=arr[0];
    for (int i = 0;i<SIZE;i++){
        if (Max<=arr[i])
        {
            Max=arr[i];
            num=i;
        }
    }
    printf("%d\n%d",Max,num+1);
    return 0;
}