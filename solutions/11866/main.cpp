#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int num[1000];

int main(void) {
	int N, K;
	scanf("%d %d", &N, &K);

	for (int i = 0; i < N; i++) {
		num[i] = 1; // 살아있음
	}

	int index = 0;     // 현재 인덱스
	int count = 0;     // 제거된 사람 수
	int step = 0;      // K번째까지 몇 명 셌는지

	printf("<");

	while (count < N) {
		if (num[index]) {  // 살아있으면
			step++;
			if (step == K) {
				if (count == N - 1)
					printf("%d", index + 1);
				else
					printf("%d, ", index + 1);
				num[index] = 0; // 제거
				step = 0;       // 초기화
				count++;
			}
		}
		index++;
		if (index == N) index = 0; // 원형 순회
	}

	printf(">\n");
	return 0;
}
