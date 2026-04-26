#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

char order[500005];
char array[500005];
int numarray[500005];
int l;
int front = 0;
int p = 1, q = 0;
int rear;
void clear();
int convert() {
    if (l == 0) { return 1; }
    int idx = 0;
    int index = 0;
    int number = 0;
    while (array[idx] != '\0') {
        char x = array[idx++];
        if (isdigit(x)) {
            number = number * 10 + (x - '0');
        }
        else if (x == ',' ||x == ']') { numarray[index++] = number; number = 0; }
        if (x == ']') break;
    }
    if (l != index) { return -1; }
    return 1;
}
int main(void) {
    int T;
    scanf("%d", &T);
    getchar();
    for (int i = 0; i < T; i++)
    {
        clear();
        int iserror = 0;
        scanf(" %s", order);
        //fgets(order, 100005, stdin);
        //order[strcspn(order, "\n")] = '\0';
        scanf("%d", &l);
        //getchar();
        scanf(" %s", array);
        //fgets(array, 200005, stdin);
        //array[strcspn(array, "\n")] = '\0';
        if (convert() == -1) { printf("convert error\n"); return 0; }
        rear = front + l - 1;
        int j = 0;
        while (order[j]) {
            if (order[j] == 'R') {
                int tmp;
                tmp = p; p = q; q = tmp;
            }
            else if(order[j] == 'D'){
                if (l == 0) { iserror = 1; break; }
                if (p) { front++; l--; }
                if (q) { rear--; l--; }
            }
            j++;
        }
        if (iserror) { printf("error\n"); clear(); continue; }
        int k;
        printf("[");
        if (p) {
            for (k = front; k < rear; k++)
            {
                printf("%d,", numarray[k]);
            }
            if (k == rear) printf("%d", numarray[k]);
            printf("]\n");
        }
        if (q) {
            for (k = rear; k > front; k--)
            {
                printf("%d,", numarray[k]);
            }
            if (k == front) printf("%d", numarray[k]);
            printf("]\n");
        }
        clear();
    }
    return 0;
}
void clear() {
    front = 0; l = 0; p = 1; q = 0;
    int i = 0;
    while (array[i] || numarray[i] || order[i]) {
        order[i] = '\0';
        array[i] = '\0';
        numarray[i] = 0;
        i++;
    }
}