#include <iostream>
using namespace std;
struct node {
	int data;
	node* left;
	node* right;
};
node* create(int x) {
	node* n = new node();
	n -> data = x;
	n -> left = nullptr;
	n -> right = nullptr;
	return n;
}
void add_node_1(node* root, int y, char c) {
	if (c == 'L') root -> left = create(y);
	else root -> right = create(y);
}
void add_node_2(node* root, int x, int y, char c) {
	if (root == nullptr) return;
	if (root -> data == x) add_node_1(root, y, c);
	else {
		add_node_2(root -> left, x, y, c);
		add_node_2(root -> right, x, y, c);
	}
}
void delete_tree(node* root) {
	if (root == nullptr) return;
	delete_tree(root -> left);
	delete_tree(root -> right);
	delete root;
}
node* remove_node(node* root, int x) {
	if (root == nullptr) return nullptr;
	if (root -> data == x) {
		delete_tree(root);
		return nullptr;
	}
	root -> left = remove_node(root -> left, x);
	root -> right = remove_node(root -> right, x);
	return root;
}
void pre_order(node* root) {
	if (root != nullptr) {
		cout << root -> data << " ";
		pre_order(root -> left);
		pre_order(root -> right);
	}
}
void in_order(node *root) {
	if (root != nullptr) {
		in_order(root -> left);
		cout << root -> data << " ";
		in_order(root -> right);
	}
}
void post_order(node *root) {
	if (root != nullptr) {
		post_order(root -> left);
		post_order(root -> right);
		cout << root -> data << " ";
	}
}
int main() {
	node* root = nullptr;
	int n;
	cin >> n;
	n -= 1;
	while (n--) {
		int x, y;
		char c;
		cin >> x >> y >> c;
		if (root == nullptr) root = create(x);
		add_node_2(root, x, y, c);
	}

}