#include <stdio.h>
#include <stdlib.h>

int main(void){
    int num,time;
    int p,q,r;
    scanf("%d %d",&num,&time);
    int* arr=(int*)malloc(sizeof(int)*num);
    for (int i=0;i<num;i++){
        arr[i]=0;
    }
    for (int i=0;i<time;i++){
        scanf("%d %d %d",&p,&q,&r);
        for (int j=0;j<q-p+1;j++){
            arr[p+j-1]=r;
        }
    }
    for (int i=0;i<num;i++){
        printf("%d ",arr[i]);
    }
    free(arr);
    return 0;
}