#include <bits/stdc++.h>
using namespace std;
struct edge {
	int first, last, cost;
};
int v, s, t;
int m[1000][1000];
vector<edge> g(1000);
vector<int> d(1000), par(1000);
void read_file() {
	cin >> v >> s >> t;
	d.assign(v + 1, INT_MAX);
	par.assign(v + 1, -1);
	for (int i = 1; i <= v; i++) {
		for (int j = 1; j <= v; j++) {
			cin >> m[i][j];
			if (abs(m[i][j]) > 0 && abs(m[i][j]) <= 50)
				g.push_back({i, j, m[i][j]});
		}
	}
}
void bellman_ford(int start) {
	d[start] = 0;
	for (int i = 0; i < v; i++) {
		for (edge e : g) {
			int v1 = e.first, v2 = e.last, w = e.cost;
			if (d[v1] != INT_MAX && d[v1] + w < d[v2]) {
				if (i == v - 1) {
					cout << -1;
					return;
				}
				d[v2] = d[v1] + w;
				par[v2] = v1;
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
	bellman_ford(s);
}