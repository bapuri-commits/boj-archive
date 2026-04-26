#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>


int a[50005];


int main(void) {
    int n;
    int result = 0;
    scanf("%d", &n);
    a[0] = 0;
    for (int i = 1; i < n + 1; i++)
    {
        a[i] = i;
        for (int j = 1; j < i; j++)
        {
            if (i < j * j) { break; }
            a[i] = a[i] > (a[i - j * j] + 1) ? (a[i - j * j] + 1) : a[i];
        }
    }
    result = a[n];
    printf("%d", result);
    return 0;
}
