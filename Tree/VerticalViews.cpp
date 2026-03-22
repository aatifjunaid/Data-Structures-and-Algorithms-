#include<iostream>
#include <climits>
#include<vector>
#include<queue>
#include<map>
#include<utility>
#include<algorithm>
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

void Solve(TreeNode* root, map<int, vector<int>>&ump, int column = 0) {
	if (root == NULL) {
		return;
	}
	ump[column].push_back(root->val);
	Solve(root->left, ump , column - 1);
	Solve(root->right, ump, column + 1);
	return ;
}

vector<int>VerticalView(TreeNode* root) {
	vector<int>ans;

	if (root == NULL) {
		return ans;
	}
	//map<column,vector of nodes->val>
	map<int, vector<int>>ump;
	Solve(root , ump);
	// for (auto &y : ump) {
	// //for part 4 of types of vertical views (check dsa #3)
	// 	sort(y.second.begin(), y.second.end());
	// }
	for (pair < int, vector<int>> y : ump) {
		for (int x : y.second) {
			ans.push_back(x);
		}
	}
	return ans;
}

//--------------------------------------------------------------------------------
//same column, same row sorted
void Solve2(TreeNode* root, map < int, vector << int>>&ump, int column = 0) {
	if (root == NULL) {
		return;
	}
	ump[column].push_back(root->val);
	Solve(root->left, ump , column - 1);
	Solve(root->right, ump, column + 1);
	return ;
}

vector<int>VerticalView2(TreeNode* root) {
	vector<int>ans;

	if (root == NULL) {
		return ans;
	}
	map<int, vector<int>>ump;
	Solve2(root , ump);
	for (pair < int, vector<int>> y : ump) {
		for (int x : y.second) {
			ans.push_back(x);
		}
	}
	return ans;
}

//------------------------------------------------------------------------------------------

int main() {
	TreeNode* root = BuildTree();
	bfs(root);
	// vector<int>ans = VerticalView(root);
	// cout << endl << "SimpleVeritcalView --" << endl;
	vector<int>ans = VerticalView2(root);
	for (auto num : ans) {
		cout << num << " ";
	}
	cout << endl;
}