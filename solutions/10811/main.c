#include <stdio.h>
#include <stdlib.h>

void reverse(int p,int q,int arr[]){
    int N=q-p+1;
    p--;
    q--;
    int tmp;
    for (int i=0;i<N/2;i++){
        tmp=arr[p+i];
        arr[p+i]=arr[q-i];
        arr[q-i]=tmp;
    }
    return;
}

int main(void){
    int baskets,times;
    int p,q;
    scanf("%d %d",&baskets,&times);
    int* basarr=(int*)malloc(sizeof(int)*baskets);
    for (int i=0;i<baskets;i++){
        basarr[i]=i+1;
    }
    for (int i=0;i<times;i++){
        scanf("%d %d",&p,&q);
        reverse(p,q,basarr);
    }
    for (int i=0;i<baskets;i++){
        printf("%d ",basarr[i]);
    }
    free(basarr);
    return 0;
}