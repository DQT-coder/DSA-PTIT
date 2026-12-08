#include <iostream>
#define M 100
using namespace std;
int a[M], n, k;
bool ok = true;
void khoitao() {
	cin >> n >> k;
	for (int i = 1; i <= k; i++) a[i] = i;
}
void xuat() {
	for (int i = 1; i <= k; i++) cout << a[i] << " ";
}
void sinh() {
	int i = k;// duyệt từ phải sang
	while (i > 0 && a[i] == n - k + i) i--;// dừng khi gặp a[i] != n - k + i (không phải cấu hình cuối)
	if (i > 0) {
		a[i] += 1;// số đó tăng 1
		for (int j = i + 1; j <= k; j++) a[j] = a[i] + j - i;// các số kể sau tăng thêm j - i so với số đó
	}
	else ok = false;// đó là cấu hình cuối vì tất cả đều thoả mãn a[i] == n - k + i
}
int main() {
	khoitao();
	while (ok) {
		xuat();
		cout << endl;
		sinh();
	}
}