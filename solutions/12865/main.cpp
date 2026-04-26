#include <iostream>

using namespace std;
int valuetable[105][100005];
int valuearr[100005];
int main(void) {
	int N, K;
	pair <int, int> goods[200];
	int max = -10;
	cin >> N >> K;
	for (int i = 0; i < N; i++)
	{
		cin >> goods[i].first >> goods[i].second;
	}
	for (int i = 0; i <= N; i++)
	{
		for (int j = 1; j <= K; j++)
		{
			valuetable[i][j] = -1;
		}
	}
	for (int i = 1; i <= N; i++)
	{
		int w = goods[i-1].first;
		int v = goods[i-1].second;
		
		int j;
		for (j = 1; j <= K; j++)
		{
			int pv = valuetable[i - 1][j];
			if (w > j) { valuetable[i][j] = pv; }
			else
			{
				int extra = valuetable[i - 1][j - w] == -1 ? -v-1 : valuetable[i - 1][j - w];
				valuetable[i][j] = pv > extra + v ? pv : extra + v;
			}
			if (i == N)max = max > valuetable[i][j] ? max : valuetable[i][j];
		}
	}
	if (max < 0)max = 0;
	cout << max;
	return 0;
}