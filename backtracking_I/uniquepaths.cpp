#include<iostream>
#include <climits>
using namespace std;
int n, m;
//Recursion from bottom
int uniquepaths2(int m, int n , int i , int j) {

	if (i == 1 and j == 1) {
		return 1;
	}


	int op1 = 0, op2 = 0;
	if (i - 1 >= 1) {
		op1 = uniquepaths2(m, n, i - 1, j);
	}
	if (j - 1 >= 1) {
		op2 = uniquepaths2(m, n, i, j - 1);
	}

	return op1 + op2;

}

int uniquepath(int m, int n) {
	return uniquepaths2(m, n, m, n);
}

int main() {
	cin >> m >> n;
	cout << uniquepath(m, n);
}