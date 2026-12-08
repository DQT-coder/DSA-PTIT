#include <bits/stdc++.h>
using namespace std;
struct edge {
	int first, last, cost;
};
int v, e, start, x, y, p;
vector<vector<pair<int, int>>> g(1000);
vector<bool> used(1000);
void input() {
	cin >> v >> e >> start;
	used.assign(v + 1, false);
	while (e--) {
		cin >> x >> y >> p;
		g[x].emplace_back(y, p);
	}
}
void prim(int u) {
	vector<edge> t;
	int sum = 0;
	used[u] = true;
	while (t.size() < v - 1) {
		int min_cost = INT_MAX, x = -1, y = -1;
		for (int i = 1; i <= v; i++) {
			if (used[i]) {
				for (auto ad : g[i]) {
					if (!used[ad.first] && ad.second < min_cost) {
						min_cost = ad.second;
						x = ad.first;
						y = i;
					}
				}
			}
		}
		if (x == -1) break;
		t.push_back({y, x, min_cost});
		sum += min_cost;
		used[x] = true;
	}
	if (t.size() < v - 1) cout << 0;
	else {
		cout << sum << endl;
		for (edge v : t) cout << v.first << " " << v.last << " " << v.cost << endl;
	}
}
int main() {
	input();
	prim(start);
}