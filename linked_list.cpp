#include <iostream>
#include <algorithm>
using namespace std;
struct node {
	int data;
	node *next;
};
node* create(int x) { //create new node with value x
	node* new_node = new node();
	new_node -> data = x;
	new_node -> next = nullptr;
	return new_node;
}
void show(node *head) {
	while (head != nullptr) {
		cout << head -> data << " ";
		head = head -> next;
	}
	cout << endl;
}
int size(node *head) {
	int ans = 0;
	while (head != nullptr) {
		ans++;
		head = head -> next;
	}
	return ans;
}
void push_front(node *&head, int x) {
	node *new_node = create(x);
	new_node -> next = head; //next of the new node is the head
	head = new_node; //head becomes the new node
}
void push_back(node *&head, int x) {
	node *temp = head, *new_node = create(x);
	if (head == nullptr) { //if the list is empty, head is the head node
		head = new_node;
		return;
	}
	while (temp -> next != nullptr) temp = temp -> next; //find the last node
	temp -> next = new_node; //make the last point the new node
}
void insert(node *&head, int x, int k) {
	int l = size(head);
	if (k < 1 || k > l) return;
	if (k == 1) {
		push_front(head, x);
		return;
	}
	node *temp = head, *new_node = create(x);
	for (int i = 1; i < k - 1; i++) temp = temp -> next; //find the (k - 1)th node
	new_node -> next = temp -> next; //make the new point the kth
	temp -> next = new_node; //make the (k - 1)th point the new
}
void pop_front(node *&head) {
	if (head == nullptr) return; //empty
	node *target = head;
	head = head -> next; //make head point next
	delete target; //delete the head
}
void pop_back(node *&head) {
	if (head == nullptr) return;
	if (head -> next == nullptr) {
		delete head;
		head = nullptr;
		return;
	}
	node *temp = head;
	while (temp -> next -> next != nullptr) temp = temp -> next; //find the second last
	node *target = temp -> next;
	temp -> next = nullptr;
	delete target;
}
void erase(node *&head, int k) {
	int l = size(head);
	if (k < 1 || k > l) return;
	if (k == 1) {
		pop_front(head);
		return;
	}
	node *temp = head;
	for (int i = 1; i < k - 1; i++) temp = temp -> next;
	node *target = temp -> next;
	temp -> next = target -> next;
	delete target;
}
void asc_sort(node *&head) {
	if (head == nullptr || head -> next == nullptr) return;
	for (node *i = head; i -> next != nullptr; i = i -> next) {
		for (node *j = i -> next; j != nullptr; j = j -> next) {
			if (i -> data > j -> data) swap(i -> data, j -> data);
		}
	}
}
int main() {
	node *head = nullptr;
	while (true) {
		cout << "___________________________________________\n";
		cout << "CHUONG TRINH CAI DAT DANH SACH LIEN KET DON\n";
		cout << "1. Duyet\n";
		cout << "2. Them vao dau\n";
		cout << "3. Them vao cuoi\n";
		cout << "4. Them vao giua\n";
		cout << "5. Xoa o dau\n";
		cout << "6. Xoa o cuoi\n";
		cout << "7. Xoa o giua\n";
		cout << "8. Sap xep tang dan\n";
		cout << "0. Thoat\n";
		cout << "___________________________________________\n";
		cout << "Moi nhap lua chon: ";
		int choice;
		cin >> choice;
		if (choice == 0) break;
		if (choice == 1) show(head);
		if (choice == 2) {
			cout << "Phan tu can them: ";
			int x;
			cin >> x;
			push_front(head, x);
		}
		if (choice == 3) {
			cout << "Phan tu can them: ";
			int x;
			cin >> x;
			push_back(head, x);
		}
		if (choice == 4) {
			int x, k;
			cout << "Phan tu can them: ";
			cin >> x;
			cout << "Vi tri can them: ";
			cin >> k;
			insert(head, x, k);
		}
		if (choice == 5) pop_front(head);
		if (choice == 6) pop_back(head);
		if (choice == 7) {
			cout << "Vi tri can xoa: ";
			int k;
			cin >> k;
			erase(head, k);
		}
		if (choice == 8) asc_sort(head);
	}
}