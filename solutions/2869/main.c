#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int Days(int up, int down, int height) {
	if ((height - up) / (up - down) == 0&&(height - up) % (up - down)!=0) { return 2; }
	else {
        if((height - up) % (up - down)==0){return (height - up) / (up - down) + 1;}
	    else{return (height - up) / (up - down) + 2;}
    }
	}

int main(void){
	int A, B, V;
	int day = 0;
	scanf("%d %d %d",&A,&B,&V);
	printf("%d",Days(A, B, V));
	return 0;
}