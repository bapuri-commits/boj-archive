#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int original[129][129];
int white = 0;
int blue = 0;
void cutting(int front,int rear,int ceil,int floor);

int main(void) {
	int N;
	scanf("%d",&N);
	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < N; j++)
		{
			scanf("%d", & original[i][j]);
		}
	}
	cutting(0, N-1,0,N-1);
	printf("%d\n%d", white, blue);
}
void cutting(int front, int rear,int ceil,int floor) {
	int size = rear - front + 1;
	int i, j=0;
	int standard = original[ceil][front];
	if (size==1){
		if (standard) { blue++; }
		else { white++; }
		return;
	}
	for ( i = ceil; i < floor+1; i++)
	{
		for ( j = front; j < rear+1; j++)
		{
			if (standard != original[i][j]) { break; }
		}
		if (j != rear + 1) { break; }
	}
	if (i == floor + 1 && j == rear + 1) { 
		if (standard) { blue++; }
		else { white++; }
		return; }
	else{
		int mid_x = (front + rear) / 2;
		int mid_y = (ceil + floor) / 2;

		cutting(front, mid_x, ceil, mid_y);             
		cutting(mid_x + 1, rear, ceil, mid_y);          
		cutting(front, mid_x, mid_y + 1, floor);        
		cutting(mid_x + 1, rear, mid_y + 1, floor);     
		return;
	}
}