#include<iostream>
#include <climits>
using namespace std;
//no of subsequences but they cannot have consecutive odd or even integers.

int op1, op2;
int Subsequences(int i, int n, int* a , int consOdd, int consEven) {
	if (i == n) {
		return 1;
	}
	if (consOdd == 3 or consEven == 3) {
		return 0;
	}
	int op1 = 0, op2 = 0;

	if (a[i] % 2 == 0) {
		op1 =  Subsequences(i + 1, n, a, consOdd, consEven + 1);
	} else {
		op1 = Subsequences(i + 1, n, a, consOdd + 1, consEven);
	}
	op2 = Subsequences(i + 1, n, a, consOdd, consEven);

	return op1 + op2;
}

int main() {
	int n; cin >> n;
	int a[n + 1] {0};
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	int w = Subsequences(0, n, a, 0, 0);
	cout << w - 1 << endl;
}