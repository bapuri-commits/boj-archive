#include <iostream>

using namespace std;

int slide [3][3];//첫 번째 두 번째 줄은 dp로 계산되는 줄, 세 번째 줄은 입력으로 주어지는 줄

int main(void){
    int n;
    cin >> n;
    for(int i = 0; i < n; i++){
        cin >> slide[2][0] >>slide[2][1] >>slide[2][2];
        if(!i){
            for(int j = 0; j < 3; j++){
                slide[0][j] = slide[2][j];
            }
            for(int j = 0; j < 3; j++){
                slide[1][j] = slide[2][j];
            }
        }
        else{
            int max1 = slide[0][0]>slide[0][1]?slide[0][0]:slide[0][1];
            int max3 = slide[0][1]>slide[0][2]?slide[0][1]:slide[0][2];
            int max2 = max1>max3?max1:max3;
            
            slide[0][0] = max1 + slide[2][0]; slide[0][1] = max2 + slide[2][1]; slide[0][2] = max3 + slide[2][2];

            int min1 = slide[1][0]<slide[1][1]?slide[1][0]:slide[1][1];
            int min3 = slide[1][1]<slide[1][2]?slide[1][1]:slide[1][2];
            int min2 = min1<min3?min1:min3;

            slide[1][0] = min1 + slide[2][0]; slide[1][1] = min2 + slide[2][1]; slide[1][2] = min3 + slide[2][2];
        }
    }
    int max = slide[0][0];
    int min = slide[1][0];
    for(int i = 0; i < 3; i++){
        if(max<slide[0][i])max = slide[0][i];
        if(min>slide[1][i])min = slide[1][i];
    }
    cout << max << " " << min;
}