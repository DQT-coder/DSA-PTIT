#include <bits/stdc++.h>
using namespace std;
struct edge {
	int first, last, cost;
};
int v, s, t;
int m[1000][1000];
vector<vector<pair<int, int>>> g(1000);
vector<int> d(1000), par(1000);
void read_file() {
	cin >> v >> s >> t;
	d.assign(v + 1, INT_MAX);
	par.assign(v + 1, -1);
	for (int i = 1; i <= v; i++) {
		for (int j = 1; j <= v; j++) {
			cin >> m[i][j];
			if (m[i][j] > 0 && m[i][j] <= 50) g[i].emplace_back(j, m[i][j]);
		}
	}
}
void dijkstra(int start) {
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
	d[start] = 0;
	pq.emplace(0, start);
	while (!pq.empty()) {
		auto [dis, v1] = pq.top();
		pq.pop();
		if (dis > d[v1]) continue;
		for (auto [ad, dis] : g[v1]) {
			if (d[v1] + dis < d[ad]) {
				d[ad] = d[v1] + dis;
				pq.emplace(d[ad], ad);
				par[ad] = v1;
			}
		}
	}
	if (d[t] == INT_MAX) cout << 0;
	else {
		cout << d[t] << endl;
		vector<int> path;
		for (int i = t; i != -1; i = par[i]) path.push_back(i);
		reverse(path.begin(), path.end());
		for (int x : path) cout << x << " ";
	}
}
int main() {
	read_file();
	dijkstra(s);
}