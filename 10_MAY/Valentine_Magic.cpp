#include<iostream>
#include <climits>
#include <algorithm>
using namespace std;
int b;
int g;
int ch[5001] {0};
int c[5001] {0};


int Func(int i, int j) {
	if (i != b and j > g) {
		return 1e5;
	}

	if (i == b) {
		return 0;
	}

	int op1 = abs(ch[i] - c[j]) + Func(i + 1, j + 1);
	int op2 = Func(i, j + 1);
	return min(op1, op2);



}

int main() {
	cin >> b >> g;
	for (int i = 0; i < b; i++) {
		cin >> ch[i];
	}
	for (int i = 0; i < g; i++) {
		cin >> c[i];
	}
	sort(ch, ch + b);
	sort(c, c + g);

	cout << Func(0, 0);
}