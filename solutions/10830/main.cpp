#include <iostream>

using namespace std;
int memory[39][6][6];
int A[6][6];
int ans[6][6];
int N;
long long B;
void clearmat(int (&r)[6][6]) {
   for (int i = 0; i < N; i++)
   {
      for (int j = 0; j < N; j++)
      {
         if (r[i][j] != 0) { r[i][j] = 0; }
      }
   }
}
void matrixcal(int(&a)[6][6], int(&b)[6][6], int(&r)[6][6]) {
    int result[6][6];
   for (int i = 0; i < N; i++)
   {
      for (int j = 0; j < N; j++)
      {
         int total = 0;
         for (int k = 0; k < N; k++)
         { 
            
            a[i][k] %= 1000; b[k][j] %= 1000;
            total += (a[i][k] * b[k][j]) % 1000;
         }
         result[i][j] = (total %= 1000);
      }
   }
   for (int i = 0; i < N; i++)
   {
      for (int j = 0; j < N; j++)
      {
         r[i][j] = result[i][j];
      }
   }
   return;
}
void matrixcal(int(&a)[6][6], int(&r)[6][6]) {
   matrixcal(a,a,r);
   return;
}
int main(void) {
   for (int i = 0; i < 39; i++)
   {
      clearmat(memory[i]);
   }
   clearmat(ans);
   cin >> N >> B;
   for (int i = 0; i < N; i++)
   {
      for (int j = 0; j < N; j++)
      {
         cin >> A[i][j];
         memory[0][i][j] = A[i][j] % 1000;
      }
   }
   long long size = 1;
   int cnt = 0;
   while (1) {
      if (B < size) { size /= 2; cnt -= 1; break; }
      size *= 2;
      cnt++;
   }
   for (int i = 1; i <= cnt; i++)
   {
       matrixcal(memory[i-1],memory[i]); 
   }
   for (int i = 0; i < N; i++)
   {
      for (int j = 0; j < N; j++) {
         ans[i][j] = memory[cnt][i][j];
      }
   }
   long long diff = B - size;
   while (diff != 0) {
      long long t = 1, c = 0;
      while (t<=diff) { t *= 2; c++; }
      t /= 2; c -= 1;
      matrixcal(ans,memory[c],ans);
      diff -= t;
   }
   for (int i = 0; i < N; i++)
   {
      for (int j = 0; j < N; j++)
      {
         cout << ans[i][j] <<" ";
      }
      cout << "\n";
   }
   return 0;
}