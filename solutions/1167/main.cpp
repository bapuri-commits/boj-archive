#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<vector<pair<int,int>>> g;
vector<int> dist;

void dfs(int from, int start) {
	
	for (auto [v, w] : g[start]) {
		if (v != from) {
			dist[v] = dist[start] + w;
			dfs(start,v);
		}
		else continue;
	}
}

int main(void) {

	int n;
	cin >> n;
	g.assign(n + 1, {});
	dist.assign(n + 1, -1);
	for (int i = 1; i < n + 1; i++)
	{
		int p, c, w;
		cin >> p;
		while (1) {
			cin >> c;
			if (c == -1) { break; }
			cin >> w;
			g[p].push_back({ c,w });
		}
	}
	dist[1] = 0;
	dfs(1, 1);
	int max, j = 0, k;
	max = -1;
	for (int i = 1; i < n+1; i++)
	{
		if (max < dist[i]) { max = dist[i]; j = i; }
	}
	max = -1;
	dist.assign(n + 1, -1);
	dist[j] = 0;
	dfs(j, j);
	for (int i = 1; i < n+1; i++)
	{
		if (max < dist[i]) { max = dist[i]; k = i; }
	}

	cout << max;

	return 0;
}