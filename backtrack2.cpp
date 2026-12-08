#include <iostream>
using namespace std;
int a[100], n, k;
void khoitao() {
	cin >> n >> k;
}
void xuat() {
	for (int i = 1; i <= k; i++) cout << a[i];
	cout << endl;
}
void backtrack(int i) {
	for (int j = a[i - 1] + 1; j <= n - k + i; j++) { //duyệt qua các khả năng
		a[i] = j; //điền vào vị trí đó
		if (i == k) xuat(); //nếu đủ dài thì in ra
		else backtrack(i + 1); //nếu chưa điền chữ số tiếp theo
	}
}
int main() {
	khoitao();
	a[0] = 0;
	backtrack(1);
}