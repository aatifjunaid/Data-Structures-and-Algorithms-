#include<iostream>
#include <climits>
using namespace std;
int n, m;
// recursion from top

//1 indexing
int RFT(int x, int y) {
	if (x == n and y == m) {
		return 1;
	}
	int op1 = 0;
	int op2 = 0;
	if (x + 1 <= n) {
		op1 = RFT(x + 1, y);
	}
	if (y + 1 <= m) {
		op2 = RFT(x, y + 1);
	}
	return op1 + op2;
}


// //recursion from bottom
// //1 indexing

int RBT(int x, int y) {

	if (x == 1 and y == 1) {
		return 1;
	}

	int op1 = 0;
	int op2 = 0;
	if (x - 1 >= 1) {
		op1 = RBT(x - 1, y);
	}

	if (y - 1 >= 1) {
		op2 = RBT(x, y - 1);
	}
	return op1 + op2;

}

int main() {
	cin >> n >> m;
	cout << RFT(1, 1) << endl;
	// cout << n << m << endl;
	cout << RBT(n, m) << endl;
}