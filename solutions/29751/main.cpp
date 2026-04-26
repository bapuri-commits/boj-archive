#include <iostream>
#include <iomanip>

using namespace std;

int main(void){
    double W,H;
    cin >> W >> H;
    double ans = 0.5*W*H;
    cout << fixed << showpoint << setprecision(1) << ans <<endl;
    return 0;
}