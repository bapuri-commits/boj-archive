#include <stdio.h>
#include <stdlib.h>

int main(void){
    int subjects;
    int Maxscore;
    int sum=0;
    double average;
    scanf("%d",&subjects);
    int* score=(int*)malloc(sizeof(int)*subjects);
    for (int i =0;i<subjects;i++){
        scanf("%d",&score[i]);
        sum+=score[i];
        if (i==0){
            Maxscore=score[i];
        }
        else if (score[i]>=Maxscore){
            Maxscore=score[i];
        }
    }
    average=(double)sum*100/Maxscore/subjects;
    printf("%.2f",average);
    free(score);
    return 0;
}