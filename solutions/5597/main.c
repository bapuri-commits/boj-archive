#include <stdio.h>
#define SIZE 30

int main(void){
    int rarr[SIZE-2];
    int arr[SIZE];
    for (int i=0;i<SIZE;i++){
        arr[i]=i+1;
    }
    for (int i = 0;i<SIZE-2;i++){
        scanf("%d",rarr+i);
        for (int j = 0;j<SIZE;j++){
            if (rarr[i]==arr[j]){
                arr[j]=0;
            }
        }
    }
    for (int i=0;i<SIZE;i++){
        if(arr[i]!=0){
            printf("%d\n",arr[i]);
        }
    }
    return 0;
}