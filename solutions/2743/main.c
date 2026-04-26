#include <stdio.h>
#include <string.h>
#define SIZE 100

int main(void) {
    char word[SIZE] = { '\0' };
    size_t length;
    scanf("%s",word);
    length=strlen(word);
    printf("%zu",length);
    return 0;

}
