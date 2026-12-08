#include <iostream>
#include <vector>
#include <stack>
#include <queue>
using namespace std;
int v, e, start;
vector<vector<int>> g(1001);
vector<bool> check(1001, false);
void input() {
	cin >> v >> e >> start;
	int x, y;
	while (e--) {
		cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
}
void recursive_dfs(int u) {
	check[u] = true;
	cout << u << " ";
	for (int ad : g[u]) {
		if (!check[ad]) recursive_dfs(ad);
	}
}
void dfs(int u) {
	stack<int> s;
	s.push(u);
	check[u] = true;
	cout << u << " ";
	while (!s.empty()) {
		v = s.top();
		s.pop();
		for (int ad : g[v]) {
			if (!check[ad]) {
				s.push(v);
				s.push(ad);
				cout << ad << " ";
				check[ad] = true;
				break;
			}
		}
	}
}
void bfs(int u) {
	queue<int> q;
	q.push(u);
	check[u] = true;
	while (!q.empty()) {
		int v = q.front();
		q.pop();
		cout << v << " ";
		for (int ad : g[v]) {
			if (!check[ad]) {
				q.push(ad);
				check[ad] = true;
			}
		}
	}
}
int main() {
	input();
	recursive_dfs(start);
	cout << endl;
	fill(check.begin(),check.end(), false);
	dfs(start);
	cout << endl;
	fill(check.begin(),check.end(), false);
	bfs(start);
	cout << endl;
}