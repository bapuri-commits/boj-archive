#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int tang[200005];
int front = 0;
int rear = 0;
int num[10],cnt=0;
int typenum() {
	int type = 0;
	for (int i = 1; i < 10; i++)
	{
		if (num[i]) { type++; }
	}
	return type;
}
int func();
int N;
int main(void) {

	scanf("%d", &N);
	for (int i = 0; i < N; i++)
	{
		scanf("%d", &tang[i]);
	}

	printf("%d", func());
}
int func() {
	int max_length = 1;
	num[tang[0]]++;
	cnt = 1;
	while (rear < N - 1) {
		if (cnt < 3) {
			rear++;
			num[tang[rear]]++;
			if (num[tang[rear]] == 1)cnt++;
			if (cnt < 3) { max_length = max_length > rear - front + 1 ? max_length : rear - front + 1; }
		}
		else {
			while (cnt >= 3) {
				num[tang[front]]--; front++;
				if (num[tang[front-1]] == 0) cnt--;
			}
		}
	}
	return max_length;
}
