#include <iostream>
#include <vector>
using namespace std;
int v, e, start;
vector<vector<int>> g(1001);
vector<int> path(1001);
vector<bool> check(1001, false);
void input() {
	cin >> v >> e;
	while (e--) {
		int x, y;
		cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	cin >> start;
	path[1] = start;
	check[start] = true;
}
void output() {
	bool cycle = false;
	for (int x : g[path[v]]) {
		if (x == path[1]) {
			cycle = true;
			break;
		}
	}
	for (int i = 1; i <= v; i++) cout << path[i] << " ";
	if (cycle) cout << path[1] << endl;
}
void backtrack(int i) {
	for (int j : g[path[i - 1]]) {
		if (!check[j]) {
			path[i] = j;
			check[j] = true;
			if (i == v) output();
			else backtrack(i + 1);
			check[j] = false;
		}
	}
}
int main() {
	input();
	backtrack(2);
}