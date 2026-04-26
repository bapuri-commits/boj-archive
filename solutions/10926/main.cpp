#include <stdio.h>
#include <string.h>

int main(void){
    char id[100];
    char str[]="??!";
    fgets(id,sizeof(id),stdin);
    id[strcspn(id,"\n")]='\0';
    strcat(id,str);
    printf("%s",id);
    return 0;
    
}