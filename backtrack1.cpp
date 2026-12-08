#include <iostream>
using namespace std;
int a[100], n;
void khoitao() {
	cin >> n;
}
void xuat() {
	for (int i = 1; i <= n; i++) cout << a[i];
	cout << endl;
}
void backtrack(int i) {
	for (int j = 0; j <= 1; j++) { //duyệt qua các khả năng
		a[i] = j; //điền vào vị trí đó
		if (i == n) xuat(); //nếu đủ dài thì in ra
		else backtrack(i + 1); //nếu chưa điền chữ số tiếp theo
	}
}
int main() {
	khoitao();
	backtrack(1);
}