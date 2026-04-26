#include <stdio.h>
#include <string.h>


int main(void) {
    int N;
    char numarr[101];
    int sum = 0;
    scanf("%d", &N);
    getchar();
    fgets(numarr,sizeof(numarr),stdin);
    numarr[strcspn(numarr, "\n")] = '\0';
    for (int i = 0;i < N;i++) {
        numarr[i] -= 48;
        sum += numarr[i];
    }
    printf("%d",sum);
    return 0;
}