#include <bits/stdc++.h>
using namespace std;
struct edge {
	int first, last, cost;
};
int v;
int m[1000][1000], p[1000][1000];
vector<edge> g;
int ct = 0;
void read_file() {
	cin >> v;
	for (int i = 1; i <= v; i++) {
		for (int j = 1; j <= v; j++) {
			cin >> m[i][j];
			if (m[i][j] > 0 && m[i][j] <= 50) p[i][j] = i;
			else p[i][j] = 0;
		}
	}
}
bool cmp(edge a, edge b) {
	if (a.cost != b.cost) return a.cost > b.cost;
	if (a.first != b.first) return a.first < b.first;
	return a.last < b.last;
}
void floyd_warshall() {
	for (int k = 1; k <= v; k++) {
		for (int i = 1; i <= v; i++) {
			for (int j = 1; j <= v; j++) {
				if (m[i][k] != 10000 && m[k][j] != 10000 && m[i][k] + m[k][j] < m[i][j]) {
					m[i][j] = m[i][k] + m[k][j];
					p[i][j] = p[k][j];
				}
			}
		}
	}
	for (int i = 1; i <= v; i++) {
		for (int j = 1; j <= v; j++) {
			if (m[i][j] > 0 && m[i][j] < 10000) {
				g.push_back({i, j, m[i][j]});
				ct++;
			}
		}
	}
	if (ct == 0) cout << 0;
	else {
		sort(g.begin(), g.end(), cmp);
		int s = g[0].first, t = g[0].last, w = g[0].cost;
		cout << s << " " << t << " " << w << endl;
		vector<int> path = {t};
		while (t != s) {
			t = p[s][t];
			path.push_back(t);
		}
		reverse(path.begin(), path.end());
		for (int x: path) cout << x << " ";
	}
}
int main() {
	read_file();
	floyd_warshall();
}