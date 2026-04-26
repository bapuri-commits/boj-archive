#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
char word[100];
int main(void) {
    int T;
    int R, l;
    scanf("%d", &T);
    while (T--){
        scanf("%d %s", &R, word);
        int j = 0;
        l = strlen(word);
        for (j = 0; j < l;j++) {
            for (int k = 0; k < R; k++) {
                printf("%c", word[j]);
            }
        }
        printf("\n");
    }
    return 0;
}