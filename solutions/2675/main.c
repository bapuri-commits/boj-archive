#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main(void) {
    int T;
    int R;
    char word[100];
    char S;
    scanf("%d", &T);
    for (int i = 0; i < T; i++) {
        scanf("%d %s", &R, word);
        getchar();
        int j = 0;
        while (word[j] != '\0') {
            for (int k = 0; k < R; k++) {
                S = word[j];
                printf("%c", S);
            }
            j++;
        }
        printf("\n");
        j = 0;
    }
    return 0;
}