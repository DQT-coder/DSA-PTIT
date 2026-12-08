#include <algorithm>
#include <iostream>
using namespace std;
int s[100], f[100], n;
bool opt[100];// lựa chọn
void khoitao() {
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> s[i] >> f[i];
		opt[i] = false;
	}
}
void sapxep() {
	for (int i = 1; i <= n - 1; i++) {
		for (int j = i + 1; j <= n; j++) {
			if (f[i] > f[j]) {
				swap(f[i], f[j]);
				swap(s[i], s[j]);//sắp xếp tăng dần theo thời gian kết thúc
			}
		}
	}
}
void xuat() {
	for (int i = 1; i <= n; i++)
		if (opt[i]) cout << i << " ";
}
void greedy() {
	khoitao();
	sapxep();
	int i = 1; opt[i] = true;// lây từ cái đầu tiên
	for (int j = 2; j <= n; j++) {
		if (s[j] >= f[i]) {
			opt[j] = true;//thời điểm bắt đầu lớn hơn hoặc bằng cái trước nó thì nó được chọn
			i = j;
		}
	}
	xuat();
}
int main() {
	greedy();
}