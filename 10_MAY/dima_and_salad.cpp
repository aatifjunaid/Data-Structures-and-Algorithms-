#include<iostream>
#include <climits>
#include<algorithm>

using namespace std;
int n, k;
int t[101] {0};
int c[101] {0};


int Func(int i, int j) {
	int ans;
	int flag = 0;



	if (i == n and j == 0) {
		return 0;
	} else if (i == n and j != 0) {
		return 10;
	}




	int op1 = Func(i + 1, j);
	int op2 = t[i] + Func(i + 1, j + t[i] - k * c[i]);
	ans = max(op1, op2);


	return ans;
}

int main() {
	cin >> n >> k;
	for (int i = 0; i < n; i++) {
		cin >> t[i];
	}
	for (int i = 0; i < n; i++) {
		cin >> c[i];
	}
	cout << Func(0, 0);
}

