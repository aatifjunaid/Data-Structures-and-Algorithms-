#include<iostream>
#include <climits>
#include"../Tree/node_tree.h"
using namespace std;

class  TreeNode {
	int val;
	TreeNode *left;
	TreeNode *right;


	TreeNode() {
		left = NULL;
		right = NULL;
	}
	TreeNode(int x) {
		val = x;
		left = NULL;
		right = NULL;
	}
};

class solution {
public:
	TreeNode* lowestCommonAncestor(TreeNode* root , TreeNode* p , TreeNode* q) {
		if (root == NULL) {
			return NULL;
		}

		if (root->val == p->val or root->val == q->val) {
			return root;
		}
		TreeNode* leftside = lowestCommonAncestor(root->left, p, q);
		TreeNode* rightside = lowestCommonAncestor(root->right , p , q);
		if (leftside != NULL and rightside != NULL) {
			return root;
		} else if (leftside != NULL and rightside == NULL) {
			return leftside;
		} else if (leftside == NULL and rightside != NULL) {
			return rightside;
		}
		return NULL;
	}
}


//LCA in BST
class Solution {
public:
	TreeNode*lowestCommonAncestor(TreeNode* root , TreeNode*p , TreeNode* q) {
		if (root == NULL) {
			return NULL;
		}

		if (root->data == p->data or root->data == q->data) {
			return root;
		}



		if (p > root->val and q > root->val) {
			return lowestCommonAncestor(root->right, p, q);
		} else if (p < root->val and q < root->val) {
			return lowestCommonAncestor(root->left, p, q);
		} else {
			return root;
		}
	}
}
