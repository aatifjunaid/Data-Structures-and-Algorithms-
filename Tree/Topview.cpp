#include<iostream>
#include <climits>
#include<vector>
#include<queue>
#include<map>
using namespace std;

class TreeNode {
public:
	int val;
	TreeNode* left;
	TreeNode* right;

	TreeNode(int value) {
		left = NULL;
		right = NULL;
		val = value;
	}
};


TreeNode* BuildTree() {
	int x;
	cin >> x;
	TreeNode* root;
	if (x == -1) {
		return NULL;
	} else {
		root = new TreeNode(x);
		root->left = BuildTree();
		root->right = BuildTree();
	}
	return root;
}

void bfs(TreeNode* root) {
	if (root == NULL) {
		return;
	}
	queue<TreeNode*>q;
	q.push(root);
	q.push(NULL);
	while (!q.empty()) {
		TreeNode* f = q.front();
		q.pop();
		if (f == NULL) {
			cout << endl;
			if (!q.empty()) {
				q.push(NULL);
			}
		} else {
			cout << f->val << " ";
			if (f->left) {
				q.push(f->left);
			}
			if (f->right) {
				q.push(f->right);
			}
		}
	}
	return ;
}

void Solve(TreeNode* root, map<int, int>&ump, int column = 0) {
	if (root == NULL) {
		return;
	}

	if (ump.count(column) == 0) {
		ump[column] = root->val;
	}
	Solve(root->left, ump , column - 1);
	Solve(root->right, ump, column + 1);
	return ;
}

vector<int>TopView(TreeNode* root) {
	vector<int>ans;

	if (root == NULL) {
		return ans;
	}
	//map<column,node->val>
	map<int, int>ump;
	Solve(root , ump);
	for (auto v : ump) {
		ans.push_back(v.second);
	}
	return ans;
}

int main() {
	TreeNode* root = BuildTree();
	bfs(root);
	vector<int>ans = TopView(root);
	cout << endl << "TopView --" << endl;
	for (auto num : ans) {
		cout << num << " ";
	}
	cout << endl;
}