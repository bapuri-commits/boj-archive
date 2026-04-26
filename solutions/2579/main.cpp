#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
struct scoremax {
	int onestep;
	int twostep;
	int max;
};
int score[400];

scoremax scorearray[400];
void calmax(int index) {
	scorearray[index].max = scorearray[index].onestep > scorearray[index].twostep ? scorearray[index].onestep : scorearray[index].twostep;
	return;
}
int maxscore(int flag,int step);
void fillscorearray(int size) {
	scorearray[0].onestep = 0;
	scorearray[0].twostep = 0;
	calmax(0);
	scorearray[1].onestep = score[1];
	scorearray[1].twostep = 0;
	calmax(1);
	scorearray[2].onestep = score[1] + score[2];
	scorearray[2].twostep = score[2];
	calmax(2);
	for (int i = 3; i < size + 1; i++)
	{
		scorearray[i].onestep = score[i] + scorearray[i - 1].twostep;
		scorearray[i].twostep = score[i] + (scorearray[i - 2].max);
		calmax(i);
	}
}
int main(void) {
	int N;
	scanf("%d",&N);
	score[0] = 0;
	for (int i = 1; i < N+1; i++)
	{
		scanf("%d",score+i);
	}
	//printf("%d",maxscore(0,N));
	fillscorearray(N);
	printf("%d",scorearray[N].max);
	return 0;
}
int maxscore(int flag,int step) {
	int max;
	if (step == 1) { max = score[1]; return max; }
	else if (step == 0) { return score[0]; }
	else if (flag == 0) {
		max = score[step] + (maxscore(1, step - 1) > maxscore(0, step - 2) ? maxscore(1, step - 1) : maxscore(0, step - 2));
		return max;
	}
	else if (flag == 1) {
		max = score[step] + maxscore(0,step-2);
		return max;
	}
}

