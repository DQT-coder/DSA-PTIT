#include <iostream>
using namespace std;
int a[100], n;
bool check[100];
void khoitao() {
	cin >> n;
	for (int i = 1; i <= n; i++) check[i] = true;
}
void xuat() {
	for (int i = 1; i <= n; i++) cout << a[i];
	cout << endl;
}
void backtrack(int i) {
	for (int j = 1; j <= n; j++) {
		if (check[j]) {
			a[i] = j;
			check[j] = false;
			if (i == n) xuat();
			else backtrack(i + 1);
			check[j] = true;
		}
	}
}
int main() {
	khoitao();
	//a[0] = 0;
	backtrack(1);
}