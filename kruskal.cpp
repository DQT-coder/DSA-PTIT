#include <bits/stdc++.h>
using namespace std;
struct edge {
	int first, last, cost;
};
int v, e, x, y, p;
vector<edge> g;
int par[1001], sz[1001];
void input() {
	cin >> v >> e;
	while (e--) {
		cin >> x >> y >> p;
		g.push_back({x, y, p});
	}
}
void make_set() {
	for (int i = 1; i <= v; i++) {
		par[i] = i;
		sz[i] = 1;
	}
}
int find(int x) {
	if (x == par[x]) return x;
	return par[x] = find(par[x]);
}
bool uni(int a, int b) {
	a = find(a);
	b = find(b);
	if (a == b) return false;
	if (sz[a] < sz[b]) swap(a, b);
	par[b] = a;
	sz[a] += sz[b];
	return true;
}
bool cmp(edge a, edge b) {
	if (a.cost != b.cost) return a.cost < b.cost;
	return false;
}
void kruskal() {
	vector<edge> t;
	int sum = 0;
	stable_sort(g.begin(), g.end(), cmp);
	for (auto u : g) {
		if (t.size() == v - 1) break;
		if (uni(u.first, u.last)) {
			t.push_back(u);
			sum += u.cost;
		}
	}
	if (t.size() != v - 1) cout << 0;
	else {
		cout << sum << endl;
		for (edge v : t) cout << v.first << " " << v.last << " " << v.cost << endl;
	}
}
int main() {
	input();
	make_set();
	kruskal();
}