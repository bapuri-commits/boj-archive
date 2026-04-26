#include <iostream>
#include <vector>
#include <queue>

using namespace std;

vector<vector<pair<int,int>>> g;
vector<int> dist;


int main(void) {
	
	int v,e,n;
	cin >> v >> e >> n;
	g.assign(v + 1, {});
	dist.assign(v + 1, -1);
	
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> mpq;
	
	int s, t, w;
	for (int i = 0; i < e; i++)
	{
		cin >> s >> t >> w;
		g[s].push_back({t,w});
	}
	
	mpq.push({ 0,n });
	dist[n] = 0;
	
	while (!mpq.empty()) {
		auto [dis, node] = mpq.top(); mpq.pop();
		if (dis != dist[node]) { continue; }
		for (auto [to, weight] : g[node]) {
			if (dist[to] == -1 || dist[to] > dis + weight) {
				dist[to] = dis + weight; 
				mpq.push({ dist[to],to }); 
			}
		}
	}

	for (int i = 1; i <= v; i++)
	{
		if (dist[i] == -1) { cout << "INF" << endl; continue; }
		cout << dist[i] << endl;
	}
}
