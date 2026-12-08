#include <iostream>
#include <algorithm>
#define M 100
using namespace std;
int a[M], n;
bool ok = true;
void khoitao() {
	cin >> n;
	for (int i = 1; i <= n; i++) a[i] = i;
}
void xuat() {
	for (int i = 1; i <= n; i++) cout << a[i] << " ";
}
void sinh() {
	int j = n - 1; // đi từ phần tử cạnh phần tử ngoài cùng bên phải
	while (j > 0 && a[j] > a[j + 1]) j--; //lùi lại đến khi gặp cặp kề nhau mà trước < sau
	if (j > 0) {
		int k = n;// đi từ ngoài cùng bên phải
		while (a[j] > a[k]) k--; //tìm thằng lớn hơn thằng bị đánh dấu và ở bên phải xa nhất so với nó
		swap(a[j], a[k]); //đổi chỗ hai thằng đó
		int l = j + 1, r = n;
		while (l <= r) { // lật ngược đoạn từ sau j đến cuối
			swap(a[l], a[r]);
			l++;
			r--;
		}
	}
	else ok = false;// tất cả các cặp kề nhau đều trước > sau thì đây là cấu hình cuối
}
int main() {
	khoitao();
	while (ok) {
		xuat();
		cout << endl;
		sinh();
	}
}