#include <iostream>
#include <stack>
#include <vector>
#include <algorithm>
using namespace std;

int n;
stack<int> Dfs;
vector<vector<pair<int, int>>> g;

int main(void) {
    cin >> n;
    g.assign(n + 1, {});                 //  g 크기 여기서 잡기

    vector<long long> dist(n + 1, -1);

    int p1, p2, w;
    for (int i = 0; i < n - 1; i++) {// 간선 개수는 n-1개
        cin >> p1 >> p2 >> w;
        g[p1].push_back({ p2, w });
        g[p2].push_back({ p1, w });
    }

    Dfs.push(1);
    dist[1] = 0;

    while (!Dfs.empty()) {
        int cur = Dfs.top(); Dfs.pop();
        for (auto [v, h] : g[cur]) {
            if (dist[v] == -1) {
                dist[v] = dist[cur] + h;
                Dfs.push(v);
            }
        }
    }

    int A = 1;
    for (int i = 1; i <= n; i++) if (dist[i] > dist[A]) A = i;

    Dfs = stack<int>();
    dist.assign(n + 1, -1);              //  재선언 X, 재할당 O

    Dfs.push(A);
    dist[A] = 0;

    while (!Dfs.empty()) {
        int cur = Dfs.top(); Dfs.pop();
        for (auto [v, h] : g[cur]) {
            if (dist[v] == -1) {
                dist[v] = dist[cur] + h;
                Dfs.push(v);
            }
        }
    }

    long long ans = 0;                   //  long long
    for (int i = 1; i <= n; i++) ans = max(ans, dist[i]);

    cout << ans;
    return 0;
}
