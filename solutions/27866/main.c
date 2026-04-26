#include <stdio.h>
#include <string.h>
#define SIZE 1000

int main(void){
    char word[SIZE]={'\0'};
    int num;
    fgets(word,SIZE+1,stdin);
    scanf("%d",&num);
    printf("%c",word[num-1]);
    return 0;
}