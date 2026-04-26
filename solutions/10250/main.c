#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void) {
	int T, H, W, N;
	int num, floor;
	scanf("%d",&T);
	while (T--) {
		scanf("%d %d %d",&H,&W,&N );
		floor = N % H;
		if (floor == 0) {
			num = N / H;
			floor = H;
		}
		else num = N / H + 1;
		int room;
		room = floor * 100 + num;
		printf("%d\n", room);
	}
	return 0;
}