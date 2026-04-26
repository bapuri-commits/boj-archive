#include <iostream>

using namespace std;

char board[3072][6144];

void draw(int row, int col, int size){
	if (size == 3){
		board[row][col+2] = 'o';
		board[row+1][col+1] = 'o';
		board[row+1][col+3] = 'o';
		for	(int i = 0; i<5;i++){
			board[row+2][col+i] = 'o';
		}
	}
	else{
		draw(row,col+size/2,size/2);
		draw(row+size/2,col,size/2);
		draw(row+size/2,col+size,size/2);
	}
}

int main(void) {
	int n;
	cin >> n;
	draw(0,0,n);
	for(int i = 0; i<n;i++){
		for(int j = 0; j< 2*n-1 ;j++){
			if(board[i][j])cout << '*';
			else cout<<' ';
		}
		cout<<'\n';
	}
}