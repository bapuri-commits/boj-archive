#include <stdio.h>
#include <string.h>
#define SIZE 1000

int main(void) {
    char word[SIZE+1] = { '\0' };
    int T;
    scanf("%d",&T);
    getchar();
    for (int i= 0;i < T;i++) {
        fgets(word,SIZE+1,stdin);
        printf("%c%c\n", word[0], word[strcspn(word, "\n") - 1]);
    }
    return 0;
}