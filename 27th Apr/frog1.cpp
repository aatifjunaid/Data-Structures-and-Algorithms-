#include<iostream>
#include <climits>
#include<algorithm>
using namespace std;
int n;
int h[10 ^ 5] {0};

int Func(int i) {

	if (i >= n - 1) {
		return 0;
	}


	int op1 = abs(h[i] - h[i + 1]) + Func(i + 1);
	int op2 = abs(h[i] - h[i + 2]) + Func(i + 2);

	return min(op1, op2);
}


int main() {
	cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> h[i];
	}
	cout << Func(0);

}