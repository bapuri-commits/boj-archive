#include <stdio.h>

int main(void){
    int N,X;
    int j=0;
    int arr[10000];
    scanf("%d %d",&N,&X);
    for (int i=0;i<N;i++){
        scanf("%d ",arr+i);
    }
    while (j<N)
    {
        if (arr[j]<X){
            printf("%d ",arr[j]);
        }
        j++;
    }
    return 0;
}