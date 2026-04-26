#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

int checker(int num, int arr[], int size) {//함수의 인자로 배열 전달시 포인터로 전달되므로 사이즈를 명시해야함
    for (int i = 0; i < size; i++) {
        if (num == arr[i]) {
            return 0; // 이미 존재
        }
    }
    return 1; // 새로운 값
}

int main(void) {
    int arr[SIZE];
    int *remainder = (int *)malloc(sizeof(int)); // 초기 메모리 할당
    if (remainder == NULL) {
        printf("메모리 할당 실패\n");
        return 1;
    }

    int remainder_count = 0; // 고유 나머지의 개수가 배열크기이므로 따로 변수 생성한다는 생각...

    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &arr[i]); // 정수 입력
        int mod = arr[i] % 42;

        if (i == 0 || checker(mod, remainder, remainder_count)) {
            // 새로운 나머지 값 발견
            remainder_count++;
            remainder = (int *)realloc(remainder, remainder_count * sizeof(int));
            if (remainder == NULL) {
                printf("메모리 재할당 실패\n");
                return 1;
            }
            remainder[remainder_count - 1] = mod;
        }
    }

    printf("%d", remainder_count);

    free(remainder); // 동적 메모리 해제
    return 0;
}
