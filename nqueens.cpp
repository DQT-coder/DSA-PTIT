#include <iostream>
using namespace std;
int a[100], n, ct = 1;
bool cot[100], xuoi[100], nguoc[100];
void khoitao() {
	cin >> n;
	for (int i = 1; i <= n; i++) cot[i] = true; //tất cả cột đều chưa bị chiếm
	for (int i = 1; i < 2 * n; i++) {//tất cả các đường chéo đều chưa bị chiếm
		xuoi[i] = true;
		nguoc[i] = true;
	}
}
void ketqua() {
	cout << "Cach thu " << ct++ << ": ";
	for (int i = 1; i <= n; i++) cout << "(" << i << ", " << a[i] << "); ";
	cout << endl;
}
void backtrack(int i) {
	for (int j = 1; j <= n; j++) { //duyệt qua các cột
		if (cot[j] && xuoi[i - j + n] && nguoc[i + j - 1]) { //nếu chưa bị chiếm
			a[i] = j; //tức là quân hậu được đặt ở hàng i cột j
			cot[j] = false;
			xuoi[i - j + n] = false;
			nguoc[i + j - 1] = false; //tất cả đã bị bao vây
			if (i == n) ketqua(); //nếu là hàng cuối thì đưa ra phương án
			else backtrack(i + 1); //xét hàng tiếp theo
			cot[j] = true;
			xuoi[i - j + n] = true;
			nguoc[i + j - 1] = true;
		}
	}
}
int main() {
	khoitao();
	backtrack(1);
}