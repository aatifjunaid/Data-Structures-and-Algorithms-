#include<iostream>
#include <climits>
using namespace std;

int n, k;

int Func(int i) {
	if (i == n ) {
		return 1;
	}
	if (i > n ) {
		return 0;
	}

	// int op1 = Func(i + 1);
	// int op2 = Func(i + k);
	// // cout << "yo" << endl;
	return Func(i + 1) + Func(i + k);
}



int main() {
	cin >> n >> k;
	cout << Func(0) << endl;

}