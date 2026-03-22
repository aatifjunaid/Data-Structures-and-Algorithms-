using namespace std;
#include<iostream>
#include<climits>
#include<queue>
#include<algorithm>

template<typename T>
class node {
public:
	T data;
	node* left;
	node* right;
	///default constructor
	node() {
		left = nullptr;
		right = nullptr;
	}

	//parametrised constructor
	node(int inputdata) {
		data = inputdata;
		left = nullptr;
		right = nullptr;
	}
};

//A C++ header is just “copy‑paste text” from the pre‑processor’s point of view.
//It’s perfectly legal to drop free functions right after the class definition.

//1
node<int>* BuildTree() {
	int x;
	cin >> x;
	if (x == -1) {
		return NULL;
	} else {
		//initialised using parametrised constructor
		node<int>*r = new node<int>(x);
		r->left = BuildTree();
		r->right = BuildTree();
		return r;
	}
}

//2
void Preorder (node<int>* root) {
	if (root == NULL) {
		return;
	}
	cout << root->data << " ";
	Preorder(root->left);
	Preorder(root->right);
}

//3
void Inorder (node<int>* root) {
	if (root == NULL) {
		return;
	}

	Inorder(root->left);
	cout << root->data << " ";
	Inorder(root->right);
}

//4
void Postorder (node<int>* root) {
	if (root == NULL) {
		return;
	}

	Postorder(root->left);
	Postorder(root->right);
	cout << root->data << " ";
}


//5
int Height(node<int>* root) {
	//1-based;
	if (root == NULL) {
		return 0;
	}

	int LSH = Height(root->left);
	int RSH = Height(root->right);
	int ans = max(LSH, RSH) + 1;
	return ans;

}

//6
int CountNodes(node<int>* root) {
	if (root == NULL) {
		return 0;
	}
	int lSC = CountNodes(root->left);
	int RSC = CountNodes(root->right);
	int ans = lSC + RSC + 1;
	return ans;
}


//7
int SumOfNodes(node<int>* root) {
	if (root == NULL) {
		return 0;
	}
	int l = SumOfNodes(root->left);
	int r = SumOfNodes(root->right);
	int ans = l + r + root->data;
	return ans;
}


//8
void Mirror(node<int>* root) {
	//preorder traversal

	if (root == NULL) {
		return ;
	}
	swap(root->left, root->right);
	Mirror(root->left);
	Mirror(root->right);
}

//9
//O(n2):
int Diameter(node<int>* root) {
	if (root == NULL) {
		return 0;
	}
	int op1 = Diameter(root->left);
	int op2 = Diameter(root->right);
	int op3 = Height(root->left) + Height(root->right);
	return max({op1, op2, op3});
}


//10
//O(N)
int maxi = 0;
int Diameter2(node<int>* root) {
	if (root == nullptr) {
		return 0;
	}
	int LSH = Diameter2(root->left);
	int RSH = Diameter2(root->right);
	maxi = max(maxi , LSH + RSH);
	int height = 1 + max(LSH, RSH);
	return height;
}

class Pair {
public:
	int height;
	int diameter;
	Pair() {
		height = 0;
		diameter = 0;
	}

};

//11
Pair x;
Pair Diameter3(node<int>*root) {
	if (root == nullptr) {
		x.height = 0;
		x.diameter = 0;
		return x;
	}
	//PostOrder Traversal
	Pair LSI = Diameter3(root->left);
	Pair RSI = Diameter3(root->right);
	//Now calculate current subtree height and diameter
	x.height = 1 + max(LSI.height, RSI.height);
	x.diameter = max({LSI.diameter , RSI.diameter , LSI.height + RSI.height});
	return x;
}


//check if height balanced or not
//abs(Height of Left subtree - Height of right subtree)<=1;
//this property should be true for every node.


//12
pair<bool, int>y;
pair<bool, int> isHeightBalanced(node<int>* root) {
	if (root == nullptr) {
		y.first = true;
		y.second = 0;
		return y;
	}
	pair<bool, int> LSI = isHeightBalanced(root->left);
	pair<bool, int>RSI = isHeightBalanced(root->right);
	y.second = 1 + max(LSI.second, RSI.second);
	//for current subtree abs.difference .
	if (abs(LSI.second - RSI.second) <= 1 and LSI.first == 1 and RSI.first == 1) {
		y.first = true;
	} else {
		y.first = false;
	}
	return y;
}

//13
void PrintkthLevel(node<int>*root, int k) {
	if (root == NULL) {
		return;
	}
	if (k == 1) {
		cout << root->data << " ";
		return;
	}
	PrintkthLevel(root->left, k - 1);
	PrintkthLevel(root->right, k - 1);
	return;
}

//14
//O(n*n) (for loop + kthlevel)
void PrintAllLevels(node<int>*root) {
	int H = Height(root);
	for (int i = 1; i <= H; i++) {
		PrintkthLevel(root, i);
		cout << endl;
	}
	return;
}
//15
//Level Order Traversal:BFS Using Queue:
void BFS(node<int>* root) {
	if (root == nullptr) {
		return ;
	}
	queue<node<int>*>q;
	// if(root){
	// 	q.push(root);
	// }
	q.push(root);

	while (!q.empty()) {
		node<int>* f = q.front();
		cout << f->data << " ";
		q.pop();
		if (f->left != NULL) {
			q.push(f->left);
		}
		if (f->right != NULL) {
			q.push(f->right);
		}
	}

}

//16
void bfs2(node<int>*root) {
	if (root == nullptr) {
		return ;
	}

	queue<node<int>*> q;
	q.push(root);
	q.push(NULL);
	while (!q.empty()) {
		node<int>* f = q.front();
		q.pop();
		if (f == NULL) {
			cout << endl;
			if (!q.empty()) {
				q.push(NULL);
			}
		} else {
			cout << f->data << " ";
			if (f->left != NULL) {
				q.push(f->left);
			}
			if (f->right != NULL) {
				q.push(f->right);
			}
		}
	}
}

//17
//left view
int max_lvl = -1;
void leftview(node<int>*root, int level ) {
	if (root == nullptr) {
		return;
	}

	if (level > max_lvl) {
		cout << root->data << " ";
		max_lvl = level;
	}
	leftview(root->left, level + 1);
	leftview(root->right, level + 1);

}
//18
int mlvl = -1;
void rightview(node<int>*root, int level ) {
	if (root == NULL) {
		return;
	}

	if (level > mlvl) {
		cout << root->data << " ";
		mlvl = level;
	}
	rightview(root->right, level + 1);
	rightview(root->left, level + 1);
}

//19
//this will convert an array into a height balanced tree
//if the array is sorted , itll give height balanced BST

node<int>* BuildFromTree(int *a , int s, int e ) {
	if (s > e) {
		return NULL;
	}
	int mid = (s + e) / 2;
	node<int>*root = new node<int>(a[mid]);
	root->left = BuildFromTree(a, s, mid - 1); //left
	root->right = BuildFromTree(a, mid + 1, e);
	return root;
}


//20
node<int>* BuildFromPreIn(int * pre, int * in, int s , int e ) {
	if (s > e) {
		return NULL;
	}
	static int i = 0; //this is for preorder array
	//important , we dont want to access i=0 always ..we want it to change ..
	//or else we could have done using global scope.
	node<int>* root = new node<int>(pre[i]);
	int index = -1; //this is for inorder array.
	for (int j = s; j <= e; j++) {
		if (in[j] == pre[i]) {
			index = j;
			break;
		}
	}
	i++;
	root->left = BuildFromPreIn(pre , in , s , index - 1);
	root->right = BuildFromPreIn(pre, in, index + 1, e);
	return root;
}

//21
node<int>* InsertInBST(node<int>* root21, int value) {
	if (root21 == NULL) {
		root21 = new node<int>(value);
		return root21;
	}
	if (value < root21->data) {
		root21->left = InsertInBST(root21->left, value);
	} else {
		root21->right = InsertInBST(root21->right, value);
	}
	return root21;

}
//22
node<int>* BuildBST() {
	int x;
	cin >> x;
	node<int>*root = NULL;
	while (x != -1) {
		root = InsertInBST(root, x);
		cin >> x;
	}
	return root;
}
//23
bool SearchInBST(node<int>* root , int key) {
	if (root == NULL) {
		return false;
	}

	if (root->data == key) {
		return true;
	}
	if (root->data > key) {
		return SearchInBST(root->left, key);
	} else {
		return SearchInBST(root->right, key);
	}
}

//check if current tree is bst or not

//method 1 : print inorder and check if it's sorted or not
//method 2: using recursion


//24
bool isBST(node<int>* root , int mini = INT_MIN , int maxi = INT_MAX) {
	if (root == NULL) {
		return true;
	}
	//empty tree is BST .

	if ((root->data) > mini and root->data < maxi and isBST(root->left, mini, root->data) and isBST(root->right, root->data , maxi)) {
		return true;
	} else {
		return false;
	}
}


//Type 1 Input:
/*
	Presuming all the elements of the tree are positive only.
	Traversal type : Preorder
	and NULL:-1 (or can be INT_MAX)

	5  7  2  -1  -1  1  -1  -1  9  -1  12  -1  -1

*/









