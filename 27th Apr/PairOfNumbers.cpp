#include<iostream>
#include <climits>
using namespace std;
int n;
int Func(int i, int j) {

	if (i == n or j == n) {
		return 0;
	}

	if (i > n or j > n) {
		return 1e6;
	}

	int op1 = 1 + Func(i + j, j);
	int op2 = 1 + Func(i, i + j);
	return min(op1, op2);


}


int main() {
	cin >> n;
	cout << Func(1, 1);

}