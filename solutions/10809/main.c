#include <stdio.h>
#include <string.h>


int main(void) {
    char S[101];
    int alpha[26];
    int index;
    for (int i = 0;i < 26;i++) {
        alpha[i] = -1;
    }
    size_t length;
    fgets(S,sizeof(S),stdin);
    S[strcspn(S, "\n")] = '\0';
    length = strlen(S);
    for (int i = 0;i < length;i++) {
        index = S[i] - 'a';
        if (alpha[index]!=-1)
        {
            continue;
        }
        alpha[index] = i;
    }
    for (int i = 0;i < 26;i++) {
        printf("%d ", alpha[i]);
    }
    return 0;
}