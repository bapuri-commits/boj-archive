#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int digits_count(int n)
{
    int count = 0;
    if (n == 0) { return 1; }
    while (n > 0)
    {
        n /= 10;
        count++;
    }
    return count;
}


int pow(int a, int b) {
    int result = 1;
    for (int i = 0; i < b; i++) {
        result *= a;
    }
    return result;
}

int digitsixnum(int n) {
    int count = 0;
    for (int i = 0; i < digits_count(n); i++)
    {
        if ((n % pow(10, i + 1)) / pow(10, i) == 6) {
            count++;
        }
        else {
            count = 0;
        }
        if (count >= 3) { return 1; }
    }
    return 0;
}

int sixfinder(int n) {
    int i = 0;
    int num = 666;
    while (i < n) {
        if (digitsixnum(num)) {
            i++;
        }
        num++;
    }
    return num - 1;
}

int main(void) {
    int N;
    scanf("%d", &N);
    printf("%d", sixfinder(N));
    return 0;
}
