#include <iostream>
#define M 100
using namespace std;
int a[M], n;
bool ok = true;
void khoitao() {
	cin >> n;
	for (int i = 1; i <= n; i++) a[i] = 0;
}
void xuat() {
	for (int i = 1; i <= n; i++) cout << a[i];
}
void sinh() {
	int i = n; //duyệt từ phải sang
	while (i > 0 && a[i]) {
		a[i] = 0; //gặp 1 thì chuyển thành 0
		i--; //lùi sang trái
	} //vòng lặp này dừng khi gặp số 0
	if (i > 0) a[i] = 1; //gặp 0 nhưng không ở tận cùng bên trái thì chưa phải cấu hình cuối, chuyển thành 1
	else ok = false;// xâu toàn 1 thì đây là cấu hình cuối, cho dừng
}
int main() {
	khoitao();
	while (ok) {
		xuat();
		cout << endl;
		sinh();
	}
}