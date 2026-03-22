#include<iostream>
#include <climits>
#include"../Tree/node_tree.h"
using namespace std;

// 5  7  2  -1  -1  1  -1  -1  9  -1  12  -1  -1

int main() {
	// node<int>* root = BuildTree();
	// Preorder(root);
	// cout << endl;
	// Inorder(root);
	// cout << endl;
	// Postorder(root);
	// cout << endl;
	// Mirror(root);
	// Preorder(root);
	// Diameter2(root);
	// cout << maxi << endl;
	// Pair t = Diameter3(root);
	// cout << t.diameter << endl;
	// pair<bool, int> s = isHeightBalanced(root);
	// cout << s.first << " " << s.second << endl;
	// PrintkthLevel(root, 3);
	// PrintAllLevels(root);
	// BFS(root);
	// bfs2(root);
	// leftview(root, 0);
	// rightview(root, 1);
	// int a[] {1, 2, 3, 4, 5, 6, 7, 8, 9};
	// int n = 9;
	// //new tree
	// node<int>* root1 = BuildFromTree(a, 0, n - 1);
	// Preorder(root1);
	// cout << endl;
	//above is working absolutely fine.

	// int pre[] = {5, 7, 6, 1, 4, 8, 3};
	// int in[] = {6, 7, 1, 5, 8, 4, 3};
	// int n = 7;
	// node<int>* root2 = BuildFromPreIn(pre, in , 0 , n - 1);
	// Preorder(root2);
	node<int>* root_bst = BuildBST();
	Preorder(root_bst);



}