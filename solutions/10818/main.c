#include <stdio.h>

int main(void) {
    int N;
    int arr[1000000];  // 최대 1000000개의 정수를 담을 수 있는 배열
    int Min, Max;
    
    // 입력 받기
    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }
    
    // 초기 Min, Max 값 설정
    Min = arr[0];
    Max = arr[0];
    
    // 배열을 순회하면서 최솟값과 최댓값 구하기
    for (int i = 1; i < N; i++) {
        if (arr[i] < Min) {
            Min = arr[i];
        }
        if (arr[i] > Max) {
            Max = arr[i];
        }
    }

    // 결과 출력
    printf("%d %d\n", Min, Max);
    
    return 0;
}
