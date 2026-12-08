#include <iostream>
#include <vector>
#include <stack>
#include <set>
#include <algorithm>
using namespace std;
int v, e, start;
vector<set<int>> g(1001);
void input() {
	cin >> v >> e;
	while (e--) {
		int x, y;
		cin >> x >> y;
		g[x].insert(y);
		g[y].insert(x);
	}
	cin >> start;
}
void euler(int u) {
	stack<int> st;
	vector<int> cycle;
	st.push(u);
	while (!st.empty()) {
		int t = st.top();
		if (!g[t].empty()) {
			int ad = *g[t].begin();
			st.push(ad);
			g[t].erase(ad);
			g[ad].erase(t);
		}
		else {
			st.pop();
			cycle.push_back(t);
		}
	}
	reverse(cycle.begin(), cycle.end());
	for (int x : cycle) cout << x << " ";
	cout << endl;
}
int main() {
	input();
	euler(start);
}